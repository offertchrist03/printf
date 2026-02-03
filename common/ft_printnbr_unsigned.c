/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr_unsigned.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:29:32 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 20:57:03 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../src/ft_printf.h"

int	ft_printnbr_unsigned(unsigned long num, int fd)
{
	int	count;

	count = 0;
	if (num > 9)
	{
		count += ft_printnbr_unsigned((unsigned long)(num / 10), fd);
		num = num % 10;
	}
	count += ft_printchar((unsigned long)num + '0', fd);
	return (count);
}
