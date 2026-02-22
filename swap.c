/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                           :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:34:28 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 21:34:28 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack_a, int print)
{
	t_node	*first;
	t_node	*second;

	if (!stack_a || !stack_a->top || stack_a->size < 2)
		return ;
	first = stack_a->top;
	second = first->next;
	first->next = second->next;
	first->prev = second;
	second->prev = NULL;
	second->next = first;
	if (first->next)
		first->next->prev = first;
	else
		stack_a->bottom = first;
	stack_a->top = second;
	if (print)
		ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack *stack_b, int print)
{
	t_node	*first;
	t_node	*second;

	if (!stack_b || !stack_b->top || stack_b->size < 2)
		return ;
	first = stack_b->top;
	second = first->next;
	first->next = second->next;
	first->prev = second;
	second->prev = NULL;
	second->next = first;
	if (first->next)
		first->next->prev = first;
	else
		stack_b->bottom = first;
	stack_b->top = second;
	if (print)
		ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	int	passed;

	passed = 0;
	if (stack_a && stack_a->size > 1)
	{
		sa(stack_a, 0);
		passed = 1;
	}
	if (stack_b && stack_b->size > 1)
	{
		sb(stack_b, 0);
		passed = 1;
	}
	if (passed)
		ft_putstr_fd("ss\n", 1);
}
