/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: donghank <donghank@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 13:36:14 by donghank          #+#    #+#             */
/*   Updated: 2026/12/24 13:36:14 by donghank         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Converts a word to an int. Returns 0 if it is not a number or does not fit.
*/
static int	parse_int(char *word, int *result)
{
	long long	number;
	int			sign;

	sign = 1;
	if (*word == '-')
		sign = -1;
	if (*word == '-' || *word == '+')
		word++;
	if (*word == '\0')
		return (0);
	number = 0;
	while (ft_isdigit(*word) && number <= INT_MAX)
		number = number * 10 + (*word++ - '0');
	number *= sign;
	if (*word != '\0' || number > INT_MAX || number < INT_MIN)
		return (0);
	*result = number;
	return (1);
}

static int	contains(t_node *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static void	free_words(char **words)
{
	int	i;

	i = 0;
	while (words[i])
		free(words[i++]);
	free(words);
}

/*
	Adds every number of one argument, such as "3" or "3 1 2".
*/
static int	parse_arg(char *arg, t_node **stack)
{
	char	**words;
	int		value;
	int		valid;
	int		i;

	words = ft_split(arg, ' ');
	if (!words)
		return (0);
	valid = (words[0] != NULL);
	i = 0;
	while (valid && words[i])
	{
		valid = parse_int(words[i], &value) && !contains(*stack, value)
			&& add_to_bottom(stack, value);
		i++;
	}
	free_words(words);
	return (valid);
}

/*
	Fills the stack, the first number is on top. Returns 0 if the arguments
	contain anything but different integers.
*/
int	parse_args(char **args, t_node **stack)
{
	while (*args)
	{
		if (!parse_arg(*args, stack))
			return (0);
		args++;
	}
	return (1);
}
