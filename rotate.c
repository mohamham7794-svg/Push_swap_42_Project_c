/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                         :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 19:02:27 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 19:02:57 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *stack_a, int print)
{
	t_node	*first;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	first = stack_a->top;
	stack_a->top = stack_a->top->next;
	stack_a->top->prev = NULL;
	first->next = NULL;
	first->prev = stack_a->bottom;
	stack_a->bottom->next = first;
	stack_a->bottom = first;
	if (print)
		ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack *stack_b, int print)
{
	t_node	*first;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	first = stack_b->top;
	stack_b->top = stack_b->top->next;
	stack_b->top->prev = NULL;
	first->next = NULL;
	first->prev = stack_b->bottom;
	stack_b->bottom->next = first;
	stack_b->bottom = first;
	if (print)
		ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	int	passed;

	passed = 0;
	if (stack_a && stack_a->size > 1)
	{
		ra(stack_a, 0);
		passed = 1;
	}
	if (stack_b && stack_b->size > 1)
	{
		rb(stack_b, 0);
		passed = 1;
	}
	if (passed)
		ft_putstr_fd("rr\n", 1);
}
