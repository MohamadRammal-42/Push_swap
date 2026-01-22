# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hdaoun <hdaoun@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/28 19:58:02 by mrammal           #+#    #+#              #
#    Updated: 2025/12/30 15:31:11 by hdaoun           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC      = cc
CFLAGS  = -Wall -Wextra -Werror

NAME    = push_swap

SRC     = bench.c bucker_sort_helper.c bucker_sort_helper2.c bucker_sort.c burcker_sort.c free_stack.c ft_atoi.c \
		  ft_printf.c ft_putchar.c ft_puthex.c ft_putnbr.c ft_putnbru.c ft_putstr.c ft_split.c \
		  ft_strlen.c handler.c handler2.c input_handle.c list_helper.c main.c math.c push_functions.c \
		  reverse_rotate_functions.c rotate_functions.c selection_sort.c swap_functions.c handle_less.c

OBJ     = $(SRC:.c=.o)

INC     = push_swap.h

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(INC)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
