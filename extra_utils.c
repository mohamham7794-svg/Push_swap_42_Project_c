/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   extra_utils.c                                    :+:      :+:    :+:     */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:21:26 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/07 16:21:29 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	abs_value(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	if (!s)
		return (0);
	while (s[len])
		len++;
	return (len);
}

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	get_position(t_stack *stack, int index)
{
	t_node	*curr;
	int		pos;

	if (!stack || !stack->top)
		return (-1);
	curr = stack->top;
	pos = 0;
	while (curr)
	{
		if (curr->index == index)
			return (pos);
		curr = curr->next;
		pos++;
	}
	return (-1);
}
