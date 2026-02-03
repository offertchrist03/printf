/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 12:40:48 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 20:57:03 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../src/ft_printf.h"

int	ft_printnbr(long int num, int fd)
{
	int	count;

	count = 0;
	if (num < 0)
	{
		count += ft_printchar('-', fd);
		num *= -1;
	}
	if (num > 9)
	{
		count += ft_printnbr((num / 10), fd);
		num = num % 10;
	}
	count += ft_printchar(num + '0', fd);
	return (count);
}
