/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/02 11:35:11 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Sorts the ranks bit by bit, from the lowest to the highest. For each bit,
	the elements with a 0 wait in b while the ones with a 1 stay in a, so the
	elements with a 0 end up on top.
*/
void	radix_sort(t_node **a, t_node **b)
{
	int	size;
	int	bit;
	int	i;

	size = get_size(*a);
	bit = 0;
	while ((size - 1) >> bit != 0)
	{
		i = 0;
		while (i < size)
		{
			if (((*a)->rank >> bit) & 1)
				ra(a);
			else
				pb(a, b);
			i++;
		}
		while (*b)
			pa(a, b);
		bit++;
	}
}
