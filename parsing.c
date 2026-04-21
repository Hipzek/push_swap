/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 12:44:20 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/24 13:43:00 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	verif_int(char *str)
{
	long	num;
	int		sign;
	int		i;

	num = 0;
	sign = 1;
	i = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		num = num * 10 + (str[i] - '0');
		if ((num * sign) > INT_MAX || (num * sign) < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}

int	duplicate(t_node *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	parse_error(char **split, t_node **stack)
{
	free_split(split);
	free_stack(*stack);
	error();
}

void	parse_split(char *arg, t_node **stack)
{
	char	**split;
	int		i;
	int		value;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
		parse_error(split, stack);
	i = 0;
	while (split[i])
	{
		if (!verif_int(split[i]))
			parse_error(split, stack);
		value = ft_atoi(split[i]);
		if (duplicate(*stack, value))
			parse_error(split, stack);
		node_add_back(stack, node_new(value));
		i++;
	}
	free_split(split);
}
