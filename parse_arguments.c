/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 21:04:22 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/08 21:05:43 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	process_number(char *str, t_stack *stack_a)
{
	long	num;
	t_node	*new_node;

	if (!is_valid_number(str))
		return (-1);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		return (-1);
	new_node = create_node((int)num);
	if (!new_node)
		return (-1);
	stack_add_bottom(stack_a, new_node);
	return (0);
}

static int	process_split_numbers(char **numbers, t_stack *stack_a)
{
	int	i;

	i = 0;
	while (numbers[i])
	{
		if (process_number(numbers[i], stack_a) == -1)
			return (-1);
		i++;
	}
	return (0);
}

static int	parse_single_string(char *str, t_stack *stack_a)
{
	char	**numbers;
	int		result;

	if (!str || !*str)
		return (-1);
	numbers = ft_split(str, ' ');
	if (!numbers)
		return (-1);
	if (!numbers[0])
	{
		free_split(numbers);
		return (-1);
	}
	result = process_split_numbers(numbers, stack_a);
	free_split(numbers);
	return (result);
}

static int	parse_multiple_args(int argc, char **argv, t_stack *stack_a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (process_number(argv[i], stack_a) == -1)
			return (-1);
		i++;
	}
	return (0);
}

int	parse_arguments(int argc, char **argv, t_stack *stack_a)
{
	if (argc < 2)
		return (-1);
	if (argc == 2)
	{
		if (parse_single_string(argv[1], stack_a) == -1)
			return (-1);
	}
	else if (argc > 2)
	{
		if (parse_multiple_args(argc, argv, stack_a) == -1)
			return (-1);
	}
	if (has_duplicates(stack_a))
		return (-1);
	if (stack_a->size == 0)
		return (-1);
	return (0);
}
