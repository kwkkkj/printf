/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:50:21 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 13:08:35 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(va_list args, char c)
{
	if (c == 'c')
		return (print_char(va_arg(args, int)));
	if (c == 's')
		return (print_str(va_arg(args, char *)));
	if (c == 'p')
		return (print_ptr((unsigned long)va_arg(args, void *)));
	if (c == 'd' || c == 'i')
		return (print_nb(va_arg(args, int)));
	if (c == 'u')
		return (print_unsigned(va_arg(args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (print_hex(va_arg(args, unsigned int), c));
	if (c == '%')
		return (print_char('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		len;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			len = len + ft_format(args, format[i + 1]);
			i++;
		}
		else
			len = len + print_char(format[i]);
		i++;
	}
	va_end(args);
	return (len);
}

// #include "ft_printf.h"
// #include <stdio.h>

// int	main(void)
// {
// 	ft_printf("Char: %c\n", 'A');
// 	ft_printf("String: %s\n", "Hello World");
// 	ft_printf("Pointer: %p\n", (void *)"Hello");
// 	ft_printf("Decimal: %d\n", 42);
// 	ft_printf("Integer: %i\n", -42);
// 	ft_printf("Unsigned: %u\n", 42);
// 	ft_printf("Hex lowercase: %x\n", 255);
// 	ft_printf("Hex uppercase: %X\n", 255);
// 	ft_printf("Percent: %%\n");

// 	return (0);
// }