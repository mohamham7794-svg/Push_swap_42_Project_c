/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                 :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:30:44 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:37:45 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *stack_a, int print)
{
	t_node	*last;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	last = stack_a->bottom;
	stack_a->bottom = stack_a->bottom->prev;
	stack_a->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack_a->top;
	stack_a->top->prev = last;
	stack_a->top = last;
	if (print)
		ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stack *stack_b, int print)
{
	t_node	*last;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	last = stack_b->bottom;
	stack_b->bottom = stack_b->bottom->prev;
	stack_b->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack_b->top;
	stack_b->top->prev = last;
	stack_b->top = last;
	if (print)
		ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	int	passed;

	passed = 0;
	if (stack_a && stack_a->size > 1)
	{
		rra(stack_a, 0);
		passed = 1;
	}
	if (stack_b && stack_b->size > 1)
	{
		rrb(stack_b, 0);
		passed = 1;
	}
	if (passed)
		ft_putstr_fd("rrr\n", 1);
}
