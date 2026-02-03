#include "ft_printf.h"

int	main(int argc, char **argv)
{
	int print_count;
	(void)argc;
	(void)argv;
	print_count = ft_printf(argv[1]);
	// printf("%s\n", argv[1]);
	// printf("%d\n", count_params(argv[1]));
	ft_printf("\n");
	return (0);
}