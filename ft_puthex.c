/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: moel-ben <moel-ben@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 16:43:36 by moel-ben         #+#    #+#              */
/*   Updated: 2026/11/30 15:34:17 by moel-ben        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, const char *base)
{
	int	count;
	int	written;

	count = 0;
	if (n >= 16)
	{
		written = ft_puthex(n / 16, base);
		if (written == -1)
			return (-1);
		count += written;
	}
	if (ft_putchar(base[n % 16]) == -1)
		return (-1);
	return (count + 1);
}
