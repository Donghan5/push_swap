/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/02 11:34:52 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#define SMALL_SORT_MAX 5

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	if (!parse_args(argv + 1, &a))
	{
		free_stack(&a);
		ft_putstr_fd("Error\n", STDERR_FILENO);
		return (1);
	}
	set_ranks(a);
	if (get_size(a) <= SMALL_SORT_MAX)
		small_sort(&a, &b);
	else if (!is_sorted(a))
		radix_sort(&a, &b);
	free_stack(&a);
	return (0);
}
