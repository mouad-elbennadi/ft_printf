/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: moel-ben <moel-ben@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/20 01:44:01 by moel-ben         #+#    #+#              */
/*   Updated: 2026/11/30 15:29:18 by moel-ben        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */


#include "ft_printf.h"

static int	ft_format(char spec, va_list *args)
{
	if (spec == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (spec == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (spec == 'd' || spec == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	else if (spec == 'u')
		return (ft_putunbr(va_arg(*args, unsigned int)));
	else if (spec == 'x')
		return (ft_puthex(va_arg(*args, unsigned int),
				"0123456789abcdef"));
	else if (spec == 'X')
		return (ft_puthex(va_arg(*args, unsigned int),
				"0123456789ABCDEF"));
	else if (spec == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	else if (spec == '%')
		return (ft_putchar('%'));
	return (-1);
}

static int	check_format(char spec)
{
	return (spec == 'c' || spec == 's'
		|| spec == 'd' || spec == 'i'
		|| spec == 'u' || spec == 'x'
		|| spec == 'X' || spec == 'p'
		|| spec == '%');
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		index;
	int		count;
	int		printed;

	if (!format)
		return (-1);
	va_start(args, format);
	index = 0;
	count = 0;
	while (format[index] && count != -1)
	{
		if (format[index] == '%' && check_format(format[index + 1]))
			printed = ft_format(format[++index], &args);
		else
			printed = ft_putchar(format[index]);
		if (printed == -1)
			count = -1;
		else
			count += printed;
		index++;
	}
	va_end(args);
	return (count);
}
