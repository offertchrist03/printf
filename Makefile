# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/03 20:18:14 by mahendri          #+#    #+#              #
#    Updated: 2026/02/05 17:59:37 by mahendri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = libftprintf.a

CC          = cc
CFLAGS      = -Wall -Wextra -Werror

AR          = ar rcs
RM          = rm -f

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

INCLUDES    = -I. -Ilibft -Icommon -Iutils

SRC_CORE = \
	src/ft_printf.c \
	src/handle_format.c

SRC_COMMON = \
	common/ft_printchar.c \
	common/ft_printstr.c \
	common/ft_printnbr.c \
	common/ft_printnbr_unsigned.c \
	common/ft_printhex.c \
	common/ft_printptr.c

SRC_UTILS = \
	utils/utils.c \
	utils/ft_itoh.c

SRC = \
	$(SRC_CORE) \
	$(SRC_COMMON) \
	$(SRC_UTILS)

OBJ = $(SRC:.c=.o)

all: $(LIBFT) $(NAME)

$(LIBFT):
	@make -C $(LIBFT_DIR)

$(NAME): $(OBJ)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	$(RM) $(OBJ)
	@make clean -C $(LIBFT_DIR)

fclean: clean
	$(RM) $(NAME)
	@make fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re
