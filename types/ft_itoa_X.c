/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_X.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:16:37 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/11/27 20:50:26 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdlib.h>

static char	*ft_itoaa_unsigndmajx(unsigned long int value, char *str,
		unsigned int base)
{
	long unsigned	val;
	long unsigned	nb;

	val = value;
	if (val >= base)
	{
		str = ft_itoaa_unsigndmajx(val / base, str, base);
	}
	nb = val % base;
	if (nb > 9)
		*str = (nb - 10) + 'a';
	else
		*str = nb + '0';
	str[1] = '\0';
	return (str + 1);
}

static void	ft_strupper(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		i++;
	}
}

int	ft_itoa_unsigndmajx(unsigned long int n, int base)
{
	size_t			len;
	unsigned long	val;
	char			*res;
	int				i;

	val = n;
	len = 0;
	if (val <= 0)
		len++;
	while (val != 0)
	{
		val /= base;
		len++;
	}
	res = malloc(len + 1);
	if (!res)
		return (-1);
	ft_itoaa_unsigndmajx(n, res, base);
	ft_strupper(res);
	i = ft_putnstr(res, (int)len);
	free(res);
	return (i);
}
