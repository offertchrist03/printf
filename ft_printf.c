/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:32:03 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 14:46:16 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	in_set(char c)
{
	const char	*set;
	int			i;

	set = "cspdiuxX\%";
	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_printf(const char *format, ...)
{
	int	format_i;
	int	format_len;
	int	output_num;

	format_i = 0;
	output_num = 0;
	format_len = (int)ft_strlen(format);
	while (format[format_i] != '\0' && format_i < format_len)
	{
		if (format[format_i] == '%')
		{
			if (format[format_i + 1] && in_set(format[format_i + 1]))
			{
				output_num += ft_printstr("\%<spec>", 1);
				format_i += 2;
			}
			else
				return (output_num);
		}
		output_num += ft_printchar(format[format_i], 1);
		format_i++;
	}
	return (output_num);
}
