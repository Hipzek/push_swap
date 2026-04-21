/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:38:01 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/20 13:24:24 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	update_pos(t_node *stack)
{
	int	i;
	int	size;

	i = 0;
	size = ps_lstsize(stack);
	while (stack)
	{
		stack->pos = i;
		stack->above_median = (i <= size / 2);
		stack = stack->next;
		i++;
	}
}

t_node	*find_max_node(t_node *stack)
{
	t_node	*max;

	max = stack;
	while (stack)
	{
		if (stack->index > max->index)
			max = stack;
		stack = stack->next;
	}
	return (max);
}

void	set_target_a_to_b(t_node *a, t_node *b)
{
	t_node	*tmp_b;
	t_node	*best;

	while (a)
	{
		best = NULL;
		tmp_b = b;
		while (tmp_b)
		{
			if (tmp_b->index < a->index
				&& (!best || tmp_b->index > best->index))
				best = tmp_b;
			tmp_b = tmp_b->next;
		}
		if (best)
			a->target = best;
		else
			a->target = find_max_node(b);
		a = a->next;
	}
}

void	set_target_b_to_a(t_node *a, t_node *b)
{
	t_node	*tmp_a;
	t_node	*best;

	while (b)
	{
		best = NULL;
		tmp_a = a;
		while (tmp_a)
		{
			if (tmp_a->index > b->index
				&& (!best || tmp_a->index < best->index))
				best = tmp_a;
			tmp_a = tmp_a->next;
		}
		if (best)
			b->target = best;
		else
			b->target = find_min_node(a);
		b = b->next;
	}
}
