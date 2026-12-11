/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsc_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:13:06 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/11/27 21:10:53 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	bsc_print(const char *form, va_list args)
{
	int	i;
	int	len;
	int	ret;

	i = 0;
	len = 0;
	while (form[i])
	{
		if (form[i] == '%')
		{
			i++;
			ret = arg_print(form[i], args);
		}
		else
			ret = ft_putchar(form[i]);
		if (ret == -1)
			return (-1);
		len += ret;
		i++;
	}
	return (len);
}
