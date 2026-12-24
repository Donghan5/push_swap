/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:36:14 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_to_bottom(t_node **stack, int value)
{
	t_node	*node;

	node = ft_calloc(1, sizeof(t_node));
	if (!node)
		return (0);
	node->value = value;
	while (*stack)
		stack = &(*stack)->next;
	*stack = node;
	return (1);
}

void	free_stack(t_node **stack)
{
	t_node	*next;

	while (*stack)
	{
		next = (*stack)->next;
		free(*stack);
		*stack = next;
	}
}

int	get_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

/*
	The rank of a value is the number of smaller values. The sorts use it
	instead of the value.
*/
void	set_ranks(t_node *stack)
{
	t_node	*node;
	t_node	*other;

	node = stack;
	while (node)
	{
		node->rank = 0;
		other = stack;
		while (other)
		{
			if (other->value < node->value)
				node->rank++;
			other = other->next;
		}
		node = node->next;
	}
}
