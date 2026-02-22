/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort.c                                      :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:02:23 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:03:07 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_all_but_three(t_stack *stack_a, t_stack *stack_b)
{
	int	size;
	int	pushed;

	size = stack_a->size;
	pushed = 0;
	while (size > 6 && pushed < size / 2)
	{
		if (stack_a->top->index <= size / 2)
		{
			pb(stack_a, stack_b);
			pushed++;
		}
		else
			ra(stack_a, 1);
	}
	while (size - pushed > 3)
	{
		pb(stack_a, stack_b);
		pushed++;
	}
}

static void	shift_stack(t_stack *stack_a)
{
	int	min_pos;
	int	size;

	assign_positions(stack_a);
	min_pos = get_position(stack_a, get_min_index(stack_a));
	size = stack_a->size;
	if (min_pos <= size / 2)
	{
		while (min_pos > 0)
		{
			ra(stack_a, 1);
			min_pos--;
		}
	}
	else
	{
		while (min_pos < size)
		{
			rra(stack_a, 1);
			min_pos++;
		}
	}
}

void	turk_sort(t_stack *stack_a, t_stack *stack_b)
{
	if (!stack_a || !stack_b)
		return ;
	if (stack_a->size > 3)
		push_all_but_three(stack_a, stack_b);
	sort_three(stack_a);
	while (stack_b->size > 0)
	{
		assign_positions(stack_a);
		assign_positions(stack_b);
		assign_target_positions(stack_a, stack_b);
		calculate_costs(stack_a, stack_b);
		execute_cheapest_move(stack_a, stack_b);
	}
	if (!is_sorted(stack_a))
		shift_stack(stack_a);
}
