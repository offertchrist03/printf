NAME 	= libft.a
CC 		= cc
FLAGS 	= -Wall -Werror -Wextra
SRCS 	= ft_atoi.c ft_itoa.c ft_putchar_fd.c ft_strlen.c ft_toupper.c ft_tolower.c ft_isdigit.c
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