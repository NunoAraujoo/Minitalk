# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/18 11:50:48 by ntomas-g          #+#    #+#              #
#    Updated: 2025/09/18 18:27:14 by ntomas-g         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = server
CLIENT_NAME = client

SRC = printf/ft_printf.c \
		printf/ft_putchar.c \
		printf/ft_putnbr.c \
		printf/ft_putstr.c \
		printf/ft_putunbr.c \
		printf/ft_puthex.c \
		printf/ft_putptr.c \
		server.c

CLIENT_SRC = printf/ft_atoi.c \
				client.c

OBJ = $(SRC:%.c=%.o)
CLIENT_OBJS = $(CLIENT_SRC:%.c=%.o)

CC = cc
CFLAGS = -Werror -Wextra -Wall -g

all: $(NAME) $(CLIENT_NAME)

$(NAME): $(OBJ)
		$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(CLIENT_NAME): $(CLIENT_OBJS)
		$(CC) $(CFLAGS) $(CLIENT_OBJS) -o $(CLIENT_NAME)

%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -f $(OBJ) $(CLIENT_OBJS)

fclean: clean
		rm -f $(NAME) $(CLIENT_NAME)

re: fclean all