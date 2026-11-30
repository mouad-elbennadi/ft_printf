/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putunbr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: moel-ben <moel-ben@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/20 01:39:30 by moel-ben         #+#    #+#              */
/*   Updated: 2026/11/30 15:34:25 by moel-ben        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned long n)
{
	int	count;
	int	written;

	count = 0;
	if (n > 9)
	{
		written = ft_putunbr(n / 10);
		if (written == -1)
			return (-1);
		count += written;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}
