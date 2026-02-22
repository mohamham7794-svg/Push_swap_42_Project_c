/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 20:28:11 by mohhammo          #+#    #+#             */
/*   Updated: 2026/02/16 20:28:11 by mohhammo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

int		ft_isdigit(int c);
char	**ft_split(char const *s, char c);
long	ft_atol(const char *str);
int		is_valid_number(char *str);
int		has_duplicates(t_stack *stack);
int		parse_arguments(int argc, char **argv, t_stack *stack_a);

t_stack	*init_stack(void);
t_node	*create_node(int value);
void	stack_add_bottom(t_stack *stack, t_node *new);
void	assign_index(t_stack *stack);

void	sa(t_stack *stack_a, int print);
void	sb(t_stack *stack_b, int print);
void	ss(t_stack *stack_a, t_stack *stack_b);

void	pa(t_stack *stack_a, t_stack *stack_b);
void	pb(t_stack *stack_a, t_stack *stack_b);

void	ra(t_stack *stack_a, int print);
void	rb(t_stack *stack_b, int print);
void	rr(t_stack *stack_a, t_stack *stack_b);

void	rra(t_stack *stack_a, int print);
void	rrb(t_stack *stack_b, int print);
void	rrr(t_stack *stack_a, t_stack *stack_b);

void	sort_three(t_stack *stack_a);
void	sort_small(t_stack *stack_a, t_stack *stack_b);
void	turk_sort(t_stack *stack_a, t_stack *stack_b);

void	assign_positions(t_stack *stack);
void	assign_target_positions(t_stack *stack_a, t_stack *stack_b);
void	calculate_costs(t_stack *stack_a, t_stack *stack_b);
void	execute_cheapest_move(t_stack *stack_a, t_stack *stack_b);
int		get_target_position(t_stack *stack_a, int index_b);
t_node	*find_cheapest(t_stack *stack_b);

int		is_sorted(t_stack *stack);
int		get_min_index(t_stack *stack);
int		get_max_index(t_stack *stack);
int		get_position(t_stack *stack, int index);
int		abs_value(int n);
void	free_stack(t_stack *stack);
void	free_split(char **split);
void	error_exit(t_stack *stack_a, t_stack *stack_b);

void	ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *s);

#endif