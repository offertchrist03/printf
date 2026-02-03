# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/03 20:18:01 by mahendri          #+#    #+#              #
#    Updated: 2026/02/03 20:18:02 by mahendri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME 	= libft.a
CC 		= cc
FLAGS 	= -Wall -Werror -Wextra
SRCS 	= ft_atoi.c ft_itoa.c ft_strlen.c ft_toupper.c ft_tolower.c ft_isdigit.c
OBJS	= $(SRCS:.c=.o)
HEAD	= libft.h

all : $(NAME)

$(NAME) : $(OBJS)
	ar rsc $(NAME) $(OBJS)

%.o : %.c $(HEAD)
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY: all clean fclean re