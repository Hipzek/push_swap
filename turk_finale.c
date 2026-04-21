/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_finale.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:58:03 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/20 13:24:12 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	final_rotate(t_node **a)
{
	t_node	*min;

	min = find_min_node(*a);
	update_pos(*a);
	rotate_to_top(a, min, 'a');
}

t_node	*get_cheapest(t_node *stack)
{
	t_node	*cheap;

	cheap = stack;
	while (stack)
	{
		if (stack->push_cost < cheap->push_cost)
			cheap = stack;
		stack = stack->next;
	}
	return (cheap);
}

static int	get_distance(int size, t_node *node)
{
	if (node->above_median)
		return (node->pos);
	return (size - node->pos);
}

static int	max_int(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}

void	set_push_cost(t_node *a, t_node *b)
{
	int	size_a;
	int	size_b;
	int	dist_a;
	int	dist_b;

	size_a = ps_lstsize(a);
	size_b = ps_lstsize(b);
	(void)b;
	while (a)
	{
		dist_a = get_distance(size_a, a);
		dist_b = get_distance(size_b, a->target);
		if ((a->above_median && a->target->above_median)
			|| (!a->above_median && !a->target->above_median))
			a->push_cost = max_int(dist_a, dist_b);
		else
			a->push_cost = dist_a + dist_b;
		a = a->next;
	}
}
