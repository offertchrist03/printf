/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:30:29 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/06 13:07:39 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMMON_H
# define COMMON_H

# include <unistd.h>
# include "../utils/utils.h"

int	ft_printchar(char c, int fd);
int	ft_printstr(char *s, int fd);
int	ft_printptr(void *ptr, int fd);
int	ft_printnbr(long int num, int fd);
int	ft_printnbr_unsigned(unsigned long num, int fd);
int	ft_printhex(unsigned long num, int is_uppercase, int fd);

#endif
