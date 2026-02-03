/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahendri <mahendri@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:53:08 by mahendri          #+#    #+#             */
/*   Updated: 2026/02/03 20:54:53 by mahendri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../common/common.h"
# include "../libft/libft.h"
# include "../utils/utils.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	handle_format(char specifer, va_list args);

#endif