# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mohhammo <mohhammo@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/16 16:21:26 by mohhammo          #+#    #+#              #
#    Updated: 2026/02/16 16:21:29 by mohhammo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRCS = main.c \
       init_stack.c \
       parsing.c \
       parse_arguments.c \
       ft_split.c \
       extra_utils.c \
       utils.c \
       swap.c \
       push.c \
	costs.c \
       rotate.c \
       reverse_rotate.c \
       sort_three.c \
       sort_small.c \
       turk_sort.c \
       turk_utils.c \
       turk_execute.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re