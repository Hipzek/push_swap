/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <hbelleuv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 18:58:56 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/25 10:38:13 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "get_next_line/get_next_line.h"

static int	is_sorted_values(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

static void	free_and_error(t_node *a, t_node *b, char *line)
{
	if (line)
		free(line);
	if (a)
		free_stack(a);
	if (b)
		free_stack(b);
	error();
}

static int	str_is(char *line, char *instr)
{
	size_t	len_instr;
	size_t	len_line;

	len_instr = ft_strlen(instr);
	len_line = ft_strlen(line);
	if (len_line == len_instr && !ft_strncmp(line, instr, len_instr))
		return (1);
	if (len_line == len_instr + 1 && line[len_line - 1] == '\n'
		&& !ft_strncmp(line, instr, len_instr))
		return (1);
	return (0);
}

static int	exec_instruction(char *line, t_node **a, t_node **b)
{
	if (str_is(line, "sa"))
		sa_exec(*a);
	else if (str_is(line, "sb"))
		sb_exec(*b);
	else if (str_is(line, "ss"))
		ss_exec(*a, *b);
	else if (str_is(line, "pa"))
		pa_exec(a, b);
	else if (str_is(line, "pb"))
		pb_exec(a, b);
	else if (str_is(line, "ra"))
		ra_exec(a);
	else if (str_is(line, "rb"))
		rb_exec(b);
	else if (str_is(line, "rr"))
		rr_exec(a, b);
	else if (str_is(line, "rra"))
		rra_exec(a);
	else if (str_is(line, "rrb"))
		rrb_exec(b);
	else if (str_is(line, "rrr"))
		rrr_exec(a, b);
	else
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;
	char	*line;

	b = NULL;
	if (argc < 2)
		return (0);
	a = parse_args(argc, argv);
	line = get_next_line(0);
	while (line)
	{
		if (!exec_instruction(line, &a, &b))
			free_and_error(a, b, line);
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted_values(a) && b == NULL)
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	free_stack(a);
	if (b)
		free_stack(b);
	return (0);
}
