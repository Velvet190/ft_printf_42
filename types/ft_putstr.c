/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:18:47 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/07 14:35:42 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_putnstr(const char *s, int n)
{
	if (write(1, s, n) != n)
		return (-1);
	return (n);
}

int	ft_putstr(char *s)
{
	int	i;

	if (!s)
		return (ft_putnstr("(null)", 6));
	i = 0;
	while (s[i])
		i++;
	return (ft_putnstr(s, i));
}
