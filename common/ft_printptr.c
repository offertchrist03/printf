/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:55:59 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 15:05:05 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_printptr(void *ptr, int fd)
{
	int				count;
	unsigned long	addr;
	char			*buff_addr;

	count = 0;
	count += ft_printstr("0x", 1);
	addr = (unsigned long)ptr;
	buff_addr = ft_itoh(addr);
	count += ft_printstr(buff_addr, 1);
	return (count);
}
