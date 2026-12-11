/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:33:28 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/11/27 20:59:49 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

static int	print_unknown(char c)
{
	if (ft_putchar('%') == -1 || ft_putchar(c) == -1)
		return (-1);
	return (2);
}

int	arg_print(char c, va_list args)
{
	if (!check_conv(c))
		return (print_unknown(c));
	if (c == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (c == 'p')
		return (ft_adrprt(va_arg(args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_itoa_signd(va_arg(args, int), 10));
	if (c == 'u')
		return (ft_itoa_unsignd(va_arg(args, unsigned int), 10));
	if (c == 'x')
		return (ft_itoa_unsignd(va_arg(args, unsigned int), 16));
	if (c == 'X')
		return (ft_itoa_unsigndmajx(va_arg(args, unsigned int), 16));
	return (ft_putchar('%'));
}
