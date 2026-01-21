# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: niroy <niroy@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/08/24 10:58:01 by niroy             #+#    #+#              #
#    Updated: 2023/08/24 16:50:14 by niroy            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


CC = gcc

CFLAGS = -Wall -Wextra -Werror -I includes

HEADERS = includes/ft.h

SRC = ./srcs/ft_putchar.c \
        ./srcs/ft_swap.c \
        ./srcs/ft_putstr.c \
        ./srcs/ft_strlen.c \
        ./srcs/ft_strcmp.c

OBJ = ${SRC:.c=.o}
NAME = libft.a

all:    ${NAME}

${NAME}:    ${OBJ}
	ar rcs ${NAME} ${OBJ}
	ranlib ${NAME}

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all
