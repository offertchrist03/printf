/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:13:41 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 14:54:40 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_printhex(unsigned long num, int is_uppercase, int fd)
{
	int		count;
	char	*hex;

	count = 0;
	hex = ft_itoh(num);
	if (is_uppercase)
		hex = str_uppercase(hex);
	count += ft_printstr(hex, fd);
	return (count);
}
