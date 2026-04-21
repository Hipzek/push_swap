/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <hbelleuv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 16:22:27 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/31 15:39:54 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_unindexed(t_node *stack)
{
	int	min;

	min = INT_MAX;
	while (stack)
	{
		if (stack->index == 0 && stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

void	assign_index(t_node *stack)
{
	int		idx;
	int		min;
	int		size;
	t_node	*tmp;

	size = ps_lstsize(stack);
	idx = 1;
	while (idx <= size)
	{
		min = find_min_unindexed(stack);
		tmp = stack;
		while (tmp)
		{
			if (tmp->value == min && tmp->index == 0)
			{
				tmp->index = idx;
				break ;
			}
			tmp = tmp->next;
		}
		idx++;
	}
}

int	ps_lstsize(t_node *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}
