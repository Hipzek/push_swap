/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <hbelleuv@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 15:25:26 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/25 09:26:29 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	b = NULL;
	if (argc < 2)
		return (0);
	a = parse_args(argc, argv);
	assign_index(a);
	if (!is_sorted(a))
	{
		if (ps_lstsize(a) <= 5)
			sort_5(&a, &b);
		else
		{
			turk_sort(&a, &b);
			move_b_to_a(&a, &b);
			final_rotate(&a);
		}
	}
	free_stack(a);
	return (0);
}
