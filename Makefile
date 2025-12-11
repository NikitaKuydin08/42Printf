# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nkuydin <nkuydin@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/16 23:57:57 by nkuydin           #+#    #+#              #
#    Updated: 2025/10/29 19:18:18 by nkuydin          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC_DIR = srcs

SRCS = ft_printf.c \
		$(SRC_DIR)/ft_printint.c \
		$(SRC_DIR)/ft_printhex.c \
		$(SRC_DIR)/ft_printptr.c \
		$(SRC_DIR)/ft_printstr.c \
		$(SRC_DIR)/ft_print_unsigned.c 

OBJS = ${SRCS:.c=.o}

.c.o:
	${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

${NAME} : ${OBJS} Makefile
	ar rcs ${NAME} ${OBJS}

all : ${NAME}

clean :
	rm -f ${OBJS}

fclean : clean
	rm -f ${NAME}

re : fclean all

.PHONY : all clean fclean re