/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putstr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: moel-ben <moel-ben@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 13:58:38 by moel-ben         #+#    #+#              */
/*   Updated: 2026/11/30 15:34:23 by moel-ben        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *s)
{
	int	pos;

	pos = 0;
	if (!s)
		s = "(null)";
	while (s[pos])
	{
		if (ft_putchar(s[pos]) == -1)
			return (-1);
		pos++;
	}
	return (pos);
}
