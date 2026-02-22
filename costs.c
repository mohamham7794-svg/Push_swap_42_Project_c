/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costs.c                                          :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:34:28 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 21:34:28 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_total_cost(int cost_a, int cost_b)
{
	int	total;

	if ((cost_a >= 0 && cost_b >= 0) || (cost_a < 0 && cost_b < 0))
	{
		if (abs_value(cost_a) > abs_value(cost_b))
			total = abs_value(cost_a);
		else
			total = abs_value(cost_b);
	}
	else
		total = abs_value(cost_a) + abs_value(cost_b);
	return (total);
}

t_node	*find_cheapest(t_stack *stack_b)
{
	t_node	*curr;
	t_node	*cheapest;
	int		min_cost;
	int		total_cost;

	if (!stack_b || !stack_b->top)
		return (NULL);
	curr = stack_b->top;
	cheapest = curr;
	min_cost = get_total_cost(curr->cost_a, curr->cost_b);
	while (curr)
	{
		total_cost = get_total_cost(curr->cost_a, curr->cost_b);
		if (total_cost < min_cost)
		{
			min_cost = total_cost;
			cheapest = curr;
		}
		curr = curr->next;
	}
	return (cheapest);
}