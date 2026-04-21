/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 16:27:37 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/14 11:27:44 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node *stack)
{
	int	tmp;

	if (!stack || !stack->next)
		return ;
	tmp = stack->value;
	stack->value = stack->next->value;
	stack->next->value = tmp;
	tmp = stack->index;
	stack->index = stack->next->index;
	stack->next->index = tmp;
}

void	sa(t_node *a)
{
	swap(a);
	ft_printf("sa\n");
}

void	sb(t_node *b)
{
	swap(b);
	ft_printf("sb\n");
}

void	ss(t_node *a, t_node *b)
{
	swap(a);
	swap(b);
	ft_printf("ss\n");
}
