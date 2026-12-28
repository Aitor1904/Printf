# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/22 13:00:58 by ailopez           #+#    #+#              #
#    Updated: 2026/12/28 12:36:57 by ailopez          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

SRCS		= ft_printf.c ft_putnbr_len.c ft_putchar.c ft_putstr.c ft_unsig_deci.c ft_unsig_hexa.c ft_print_ptr.c
OBJS		= $(SRCS:.c=.o)

TEST_SRC = printf_main.c
TEST_EX = test_printf

AR			= ar rcs
RM			= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -I . -c $< -o $@

test: $(NAME)
	$(CC) $(CFLAGS) $(TEST_SRC) $(NAME) -o $(TEST_EX)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME) $(TEST_EX)

re: fclean all

.PHONY: all clean fclean re
