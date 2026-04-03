# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: arpysmak <arpysmak@student.42urduliz.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/31 20:18:35 by arpysmak          #+#    #+#              #
#    Updated: 2026/03/31 20:18:37 by arpysmak         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #



NAME = push_swap

SOURCES = main.c ft_add_back.c ft_atoi.c ft_create_node.c ft_duplicate_check.c \
	ft_error.c ft_get_max_bits.c ft_is_sorted.c ft_isdigit.c ft_memcpy.c \
	ft_push.c ft_putstr.c ft_reverse_rotate.c ft_rotate.c ft_split.c \
	ft_stack_clear.c ft_stack_size.c ft_stack_sorting.c ft_strlen.c ft_swap.c

OBJECTS = $(SOURCES:.c=.o)

CC = gcc
CFLAGS = -Wall -Wextra -Werror -g
INCLUDES = -I.

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
