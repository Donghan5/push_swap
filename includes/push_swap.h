/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/02 11:36:14 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>
# include "libft.h"

/*
	A stack is a linked list whose first node is the top.
	rank is the position of the value in the sorted list, starting at 0.
*/
typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}	t_node;

/* parse.c */
int		parse_args(char **args, t_node **stack);

/* stack.c */
int		add_to_bottom(t_node **stack, int value);
void	free_stack(t_node **stack);
int		get_size(t_node *stack);
int		is_sorted(t_node *stack);
void	set_ranks(t_node *stack);

/* operations.c */
void	sa(t_node **a);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	ra(t_node **a);
void	rra(t_node **a);

/* small_sort.c */
void	small_sort(t_node **a, t_node **b);

/* radix_sort.c */
void	radix_sort(t_node **a, t_node **b);

#endif
