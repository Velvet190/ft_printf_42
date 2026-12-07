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

int	ft_putstr(char *s)
{
	int		i;
	char	*strnull;

	strnull = "(null)";
	i = 0;
	if (!s)
	{
		while (strnull[i])
		{
			if (ft_putchar(strnull[i]) == -1)
				return (-1);
			i++;
		}
		return (i);
	}
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}
