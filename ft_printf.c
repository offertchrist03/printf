/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:32:03 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 16:22:26 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft/libft.h"

static int	in_set(char c)
{
	const char	set[30] = "csdiuxXpf";
	int			i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c || set[i] == '%')
			return (1);
		i++;
	}
	return (0);
}

static int	count_params(const char *str)
{
	int	count;
	int	i;

	count = 0;
	if (!str)
		return (count);
	i = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] && in_set(str[i + 1]))
		{
			i++;
			count++;
		}
		else
			break ;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		format_i;
	int		format_len;
	int		output_num;
	va_list	format_arg;
	int		count_arg;

	format_i = 0;
	output_num = 0;
	format_len = (int)ft_strlen(format);
	count_arg = count_params(format);
	va_start(format_arg, format);
	while (format[format_i] != '\0' && format_i < format_len)
	{
		if (format[format_i] == '%')
		{
			if (format[format_i + 1] && in_set(format[format_i + 1]))
			{
				output_num += handle_format(format[format_i + 1], format_arg);
				format_i += 2;
			}
			else
				return (output_num);
		}
		else
			output_num += ft_printchar(format[format_i], 1);
		format_i++;
	}
	va_end(format_arg);
	return (output_num);
}
