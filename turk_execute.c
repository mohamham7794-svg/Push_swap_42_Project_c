/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_execute.c                                   :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:25:00 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:25:00 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_both(t_stack *stack_a, t_stack *stack_b,
						int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		rr(stack_a, stack_b);
		(*cost_a)--;
		(*cost_b)--;
	}
}

static void	reverse_rotate_both(t_stack *stack_a, t_stack *stack_b,
								int *cost_a, int *cost_b)
{
	while (*cost_a < 0 && *cost_b < 0)
	{
		rrr(stack_a, stack_b);
		(*cost_a)++;
		(*cost_b)++;
	}
}

static void	rotate_stack_a(t_stack *stack_a, int *cost_a)
{
	while (*cost_a)
	{
		if (*cost_a > 0)
		{
			ra(stack_a, 1);
			(*cost_a)--;
		}
		else
		{
			rra(stack_a, 1);
			(*cost_a)++;
		}
	}
}

static void	rotate_stack_b(t_stack *stack_b, int *cost_b)
{
	while (*cost_b)
	{
		if (*cost_b > 0)
		{
			rb(stack_b, 1);
			(*cost_b)--;
		}
		else
		{
			rrb(stack_b, 1);
			(*cost_b)++;
		}
	}
}

void	execute_cheapest_move(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*cheapest;
	int		cost_a;
	int		cost_b;

	cheapest = find_cheapest(stack_b);
	if (!cheapest)
		return ;
	cost_a = cheapest->cost_a;
	cost_b = cheapest->cost_b;
	if (cost_a > 0 && cost_b > 0)
		rotate_both(stack_a, stack_b, &cost_a, &cost_b);
	else if (cost_a < 0 && cost_b < 0)
		reverse_rotate_both(stack_a, stack_b, &cost_a, &cost_b);
	rotate_stack_a(stack_a, &cost_a);
	rotate_stack_b(stack_b, &cost_b);
	pa(stack_a, stack_b);
}
