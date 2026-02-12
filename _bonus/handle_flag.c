/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_flag.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 10:11:35 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/12 13:16:35 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static t_valid_flags	zero_flags(void)
{
	t_valid_flags	flags;

	flags.handle_sign = 0;
	flags.handle_width = 0;
	flags.handle_align = 0;
	flags.handle_zero = 0;
	return (flags);
}

static t_valid_flags	specifier_d(char *format, t_valid_flags flags)
{
	size_t			i;

	i = 0;
	while (format[i] && i < ft_strlen(format))
	{
		if (format[i++] == '0')
			flags.handle_zero = 1;
		if (format[i++] == '-')
			flags.handle_align = 1;
		if (ft_isdigit(format[i++]))
		{
			flags.handle_width = ft_atoi(&format[i]);
			while (ft_isdigit(format[i]))
				i++;
		}
		if (format[i++] == ' ')
			flags.handle_sign = 1;
		else if (format[i++] == '+')
			flags.handle_sign = 2;
	}
	return (flags);
}

t_valid_flags	initialise_flags(char specifer, char *format)
{
	t_valid_flags	flags;

	flags = zero_flags();
	if (!format)
		return (flags);
	if (specifer == 'd')
		flags = specifier_d(format, flags);
	return (flags);
}
