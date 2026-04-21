/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_op_bis.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <hbelleuv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 09:22:41 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/24 13:31:29 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra_exec(t_node **a)
{
	rotate(a);
}

void	rb_exec(t_node **b)
{
	rotate(b);
}

void	rr_exec(t_node **a, t_node **b)
{
	rotate(a);
	rotate(b);
}

void	rra_exec(t_node **a)
{
	reverse_rotate(a);
}

void	rrb_exec(t_node **b)
{
	reverse_rotate(b);
}
