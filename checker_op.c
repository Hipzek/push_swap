/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <hbelleuv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 09:04:20 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/24 09:24:09 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa_exec(t_node *a)
{
	swap(a);
}

void	sb_exec(t_node *b)
{
	swap(b);
}

void	ss_exec(t_node *a, t_node *b)
{
	swap(a);
	swap(b);
}

void	pa_exec(t_node **a, t_node **b)
{
	push(b, a);
}

void	pb_exec(t_node **a, t_node **b)
{
	push(a, b);
}
