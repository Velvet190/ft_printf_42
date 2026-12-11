/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adrprt.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vlaval-a <vlaval-a@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:46:49 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/07 14:29:11 by vlaval-a         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_adrprt(void *adr)
{
	int	len;
	int	ret;

	if (!adr)
		return (ft_putnstr("(nil)", 5));
	len = ft_putnstr("0x", 2);
	if (len == -1)
		return (-1);
	ret = ft_itoa_unsignd((unsigned long int)adr, 16);
	if (ret == -1)
		return (-1);
	return (len + ret);
}
