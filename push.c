/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                           :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:22:04 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:22:04 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*temp;

	if (!stack_b || !stack_b->top)
		return ;
	temp = stack_b->top;
	stack_b->top = stack_b->top->next;
	if (stack_b->top)
		stack_b->top->prev = NULL;
	else
		stack_b->bottom = NULL;
	stack_b->size--;
	temp->next = stack_a->top;
	temp->prev = NULL;
	if (stack_a->top)
		stack_a->top->prev = temp;
	else
		stack_a->bottom = temp;
	stack_a->top = temp;
	stack_a->size++;
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*temp;

	if (!stack_a || !stack_a->top)
		return ;
	temp = stack_a->top;
	stack_a->top = stack_a->top->next;
	if (stack_a->top)
		stack_a->top->prev = NULL;
	else
		stack_a->bottom = NULL;
	stack_a->size--;
	temp->next = stack_b->top;
	temp->prev = NULL;
	if (stack_b->top)
		stack_b->top->prev = temp;
	else
		stack_b->bottom = temp;
	stack_b->top = temp;
	stack_b->size++;
	ft_putstr_fd("pb\n", 1);
}
