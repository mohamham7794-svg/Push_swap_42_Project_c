/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_utils.c                                     :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:15:00 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:15:00 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_positions(t_stack *stack)
{
	t_node	*curr;
	int		pos;

	if (!stack || !stack->top)
		return ;
	curr = stack->top;
	pos = 0;
	while (curr)
	{
		curr->pos = pos;
		curr = curr->next;
		pos++;
	}
}

int	get_target_position(t_stack *stack_a, int index_b)
{
	t_node	*curr;
	int		target_index;
	int		target_pos;

	target_index = INT_MAX;
	target_pos = -1;
	curr = stack_a->top;
	while (curr)
	{
		if (curr->index > index_b && curr->index < target_index)
		{
			target_index = curr->index;
			target_pos = curr->pos;
		}
		curr = curr->next;
	}
	if (target_pos == -1)
		target_pos = get_position(stack_a, get_min_index(stack_a));
	return (target_pos);
}

void	assign_target_positions(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*curr_b;

	if (!stack_a || !stack_b)
		return ;
	curr_b = stack_b->top;
	while (curr_b)
	{
		curr_b->target_pos = get_target_position(stack_a, curr_b->index);
		curr_b = curr_b->next;
	}
}

void	calculate_costs(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*curr_b;
	int		size_a;
	int		size_b;

	if (!stack_a || !stack_b)
		return ;
	size_a = stack_a->size;
	size_b = stack_b->size;
	curr_b = stack_b->top;
	while (curr_b)
	{
		curr_b->cost_b = curr_b->pos;
		if (curr_b->pos > size_b / 2)
			curr_b->cost_b = (size_b - curr_b->pos) * -1;
		curr_b->cost_a = curr_b->target_pos;
		if (curr_b->target_pos > size_a / 2)
			curr_b->cost_a = (size_a - curr_b->target_pos) * -1;
		curr_b = curr_b->next;
	}
}
