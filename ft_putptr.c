/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putptr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: moel-ben <moel-ben@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 16:49:58 by moel-ben         #+#    #+#              */
/*   Updated: 2026/11/30 15:34:21 by moel-ben        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *p)
{
	unsigned long	ptr_value;
	int				prefix_count;
	int				hex_count;

	ptr_value = (unsigned long) p;
	if (ptr_value == 0)
		return (ft_putstr("(nil)"));
	prefix_count = ft_putstr("0x");
	if (prefix_count == -1)
		return (-1);
	hex_count = ft_puthex(ptr_value, "0123456789abcdef");
	if (hex_count == -1)
		return (-1);
	return (prefix_count + hex_count);
}
