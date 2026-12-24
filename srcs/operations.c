/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:36:14 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Every operation changes the stacks and prints its name. The caller makes
	sure that the stacks hold enough elements.
*/

// swap the first two elements of a
void	sa(t_node **a)
{
	t_node	*first;
	t_node	*second;

	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	ft_putstr_fd("sa\n", STDOUT_FILENO);
}

// move the top of b to the top of a
void	pa(t_node **a, t_node **b)
{
	t_node	*moved;

	moved = *b;
	*b = moved->next;
	moved->next = *a;
	*a = moved;
	ft_putstr_fd("pa\n", STDOUT_FILENO);
}

// move the top of a to the top of b
void	pb(t_node **a, t_node **b)
{
	t_node	*moved;

	moved = *a;
	*a = moved->next;
	moved->next = *b;
	*b = moved;
	ft_putstr_fd("pb\n", STDOUT_FILENO);
}

// move the top of a to its bottom
void	ra(t_node **a)
{
	t_node	*first;
	t_node	*last;

	first = *a;
	last = first;
	while (last->next)
		last = last->next;
	last->next = first;
	*a = first->next;
	first->next = NULL;
	ft_putstr_fd("ra\n", STDOUT_FILENO);
}

// move the bottom of a to its top
void	rra(t_node **a)
{
	t_node	*new_last;
	t_node	*last;

	new_last = *a;
	while (new_last->next->next)
		new_last = new_last->next;
	last = new_last->next;
	new_last->next = NULL;
	last->next = *a;
	*a = last;
	ft_putstr_fd("rra\n", STDOUT_FILENO);
}
