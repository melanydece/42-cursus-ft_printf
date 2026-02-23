# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/29 20:57:06 by mechicai          #+#    #+#              #
#    Updated: 2026/01/19 19:18:38 by mechicai         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS = ft_printf.c \
	ft_write_char.c \
	ft_write_string.c \
	ft_write_d_i.c \
	ft_write_void_pointer.c \
	ft_write_unsigned.c \
	ft_write_hex.c \
	ft_base_16.c

OBJS	= ${SRCS:.c=.o}

NAME	= libftprintf.a

CC		= cc
RM		= rm -f

CFLAGS 	= -Wall -Wextra -Werror

all:		${NAME}

%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $?

${NAME}:	${OBJS}
			ar rcs ${NAME} ${OBJS}

clean:  
			${RM} ${OBJS}

fclean:		clean
			${RM} ${NAME}

re:			fclean all