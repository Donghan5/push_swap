/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:36:14 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Moves the largest element to the bottom, then puts the other two in order.
*/
static void	sort_three(t_node **a)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	first = *a;
	second = first->next;
	third = second->next;
	if (first->rank > second->rank && first->rank > third->rank)
		ra(a);
	else if (second->rank > third->rank)
		rra(a);
	if ((*a)->rank > (*a)->next->rank)
		sa(a);
}

static int	get_smallest_position(t_node *stack)
{
	int	smallest_rank;
	int	smallest_position;
	int	position;

	smallest_rank = stack->rank;
	smallest_position = 0;
	position = 0;
	while (stack)
	{
		if (stack->rank < smallest_rank)
		{
			smallest_rank = stack->rank;
			smallest_position = position;
		}
		position++;
		stack = stack->next;
	}
	return (smallest_position);
}

// brings the smallest element to the top in the shorter direction
static void	rotate_smallest_to_top(t_node **a)
{
	int	position;
	int	size;

	position = get_smallest_position(*a);
	size = get_size(*a);
	if (position <= size / 2)
	{
		while (position-- > 0)
			ra(a);
	}
	else
	{
		while (position++ < size)
			rra(a);
	}
}

/*
	Sorts up to 5 elements: puts the smallest ones aside in b until three are
	left, sorts those, and puts the others back on top.
*/
void	small_sort(t_node **a, t_node **b)
{
	while (get_size(*a) > 3 && !is_sorted(*a))
	{
		rotate_smallest_to_top(a);
		if (!is_sorted(*a))
			pb(a, b);
	}
	if (!is_sorted(*a) && get_size(*a) == 2)
		sa(a);
	else if (!is_sorted(*a))
		sort_three(a);
	while (*b)
		pa(a, b);
}
