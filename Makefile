NAME 		= libftprintf.a
CC 			= cc
FLAGS 		= -Wall -Werror -Wextra
SRCS 		= ft_printf.c \
				common/ft_printhex.c common/ft_printnbr.c common/ft_printnbr_unsigned.c common/ft_printstr.c common/ft_printptr.c common/ft_printchar.c \
				utils/utils.c utils/ft_itoh.c
OBJS		= $(SRCS:.c=.o)
HEAD		= ft_printf.h

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

all : $(LIBFT) $(NAME)

$(LIBFT) :
	@make -C $(LIBFT_DIR)/

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o : %.c $(HEAD)
	$(CC) $(FLAGS) $(LIBFT) -c $< -o $@

clean :
	rm -rf $(OBJS)
	@make clean -C $(LIBFT_DIR)/

fclean : clean
	rm -rf $(NAME)
	@make fclean -C $(LIBFT_DIR)/

re : fclean all

.PHONY: all clean fclean re