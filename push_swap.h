/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hbelleuv <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:08:29 by hbelleuv          #+#    #+#             */
/*   Updated: 2026/01/24 09:50:32 by hbelleuv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libft/libft.h"
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				index;
	int				pos;
	int				push_cost;
	int				above_median;
	struct s_node	*target;
	struct s_node	*next;
}	t_node;

/* Parsing */
t_node	*parse_args(int argc, char **argv);
void	parse_split(char *arg, t_node **stack);
int		verif_int(char *str);
int		duplicate(t_node *stack, int value);
void	error(void);

/* Liste chaînée */
t_node	*node_new(int value);
void	node_add_back(t_node **stack, t_node *new_node);
void	free_stack(t_node *stack);

/* Indexation pour le tri */
int		ps_lstsize(t_node *stack);
void	assign_index(t_node *stack);
int		find_min_unindexed(t_node *stack);

/* Tri petits nb */
int		is_sorted(t_node *stack);
void	sort_3(t_node **a);
void	sort_5(t_node **a, t_node **b);

/* Affichage pour debug */
void	print_stack(t_node *stack);

/* Moubements stack A & B */
void	push(t_node **src, t_node **dest);
void	swap(t_node *stack);
void	rotate(t_node **stack);
void	reverse_rotate(t_node **stack);

void	sa(t_node *a);
void	sb(t_node *b);
void	ss(t_node *a, t_node *b);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

/* Turk Algo */
void	rotate_to_top(t_node **stack, t_node *node, char name);
void	move_a_to_b(t_node **a, t_node **b);
void	turk_sort(t_node **a, t_node **b);
t_node	*find_min_node(t_node *stack);
void	move_b_to_a(t_node **a, t_node **b);
void	final_rotate(t_node **a);
void	update_pos(t_node *stack);
t_node	*find_max_node(t_node *stack);
void	set_target_a_to_b(t_node *a, t_node *b);
void	set_target_b_to_a(t_node *a, t_node *b);
void	set_push_cost(t_node *a, t_node *b);
t_node	*get_cheapest(t_node *stack);

/* CHEKER BONUS */
void	sa_exec(t_node *a);
void	sb_exec(t_node *b);
void	ss_exec(t_node *a, t_node *b);
void	pa_exec(t_node **a, t_node **b);
void	pb_exec(t_node **a, t_node **b);
void	ra_exec(t_node **a);
void	rb_exec(t_node **b);
void	rr_exec(t_node **a, t_node **b);
void	rra_exec(t_node **a);
void	rrb_exec(t_node **b);
void	rrr_exec(t_node **a, t_node **b);

#endif
