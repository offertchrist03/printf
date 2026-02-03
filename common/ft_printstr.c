/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printstr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 12:37:45 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 14:54:44 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_printstr(char *s, int fd)
{
	size_t	i;
	size_t	len;
	int		count;

	if (!s)
		return ;
	i = 0;
	len = ft_strlen((const char *)s);
	while (i < len)
	{
		count += ft_printchar(s[i], fd);
		i++;
	}
	return (count);
}
