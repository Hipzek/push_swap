/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_bis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:08:28 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/14 12:57:59 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_to_top(t_node **stack, t_node *node, char name)
{
	while (*stack != node)
	{
		if (node->above_median)
		{
			if (name == 'a')
				ra(stack);
			else
				rb(stack);
		}
		else
		{
			if (name == 'a')
				rra(stack);
			else
				rrb(stack);
		}
	}
}

void	move_a_to_b(t_node **a, t_node **b)
{
	t_node	*cheap;

	cheap = get_cheapest(*a);
	while (*a != cheap && *b != cheap->target
		&& cheap->above_median && cheap->target->above_median)
		rr(a, b);
	while (*a != cheap && *b != cheap->target
		&& !cheap->above_median && !cheap->target->above_median)
		rrr(a, b);
	rotate_to_top(a, cheap, 'a');
	rotate_to_top(b, cheap->target, 'b');
	pb(a, b);
}

void	turk_sort(t_node **a, t_node **b)
{
	pb(a, b);
	pb(a, b);
	while (ps_lstsize(*a) > 3)
	{
		update_pos(*a);
		update_pos(*b);
		set_target_a_to_b(*a, *b);
		set_push_cost(*a, *b);
		move_a_to_b(a, b);
	}
	sort_3(a);
}

t_node	*find_min_node(t_node *stack)
{
	t_node	*min;

	min = stack;
	while (stack)
	{
		if (stack->index < min->index)
			min = stack;
		stack = stack->next;
	}
	return (min);
}

void	move_b_to_a(t_node **a, t_node **b)
{
	t_node	*target;

	while (*b)
	{
		update_pos(*a);
		update_pos(*b);
		set_target_b_to_a(*a, *b);
		target = (*b)->target;
		rotate_to_top(a, target, 'a');
		pa(a, b);
	}
}
