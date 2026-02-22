/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                     :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 20:13:44 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/13 20:13:44 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_to_min(t_stack *stack_a, int min, int pos)
{
	if (pos <= stack_a->size / 2)
	{
		while (stack_a->top->index != min)
			ra(stack_a, 1);
	}
	else
	{
		while (stack_a->top->index != min)
			rra(stack_a, 1);
	}
}

static void	push_min_to_stack_b(t_stack *stack_a, t_stack *stack_b)
{
	int	min;
	int	pos;

	min = get_min_index(stack_a);
	pos = get_position(stack_a, min);
	rotate_to_min(stack_a, min, pos);
	pb(stack_a, stack_b);
}

void	sort_small(t_stack *stack_a, t_stack *stack_b)
{
	if (!stack_a || !stack_b)
		return ;
	while (stack_a->size > 3)
		push_min_to_stack_b(stack_a, stack_b);
	sort_three(stack_a);
	while (stack_b->size)
		pa(stack_a, stack_b);
}
