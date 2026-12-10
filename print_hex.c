/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:05:43 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:43:19 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int n, char format)
{
	int		len;
	char	*base;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	len = 0;
	if (n >= 16)
		len += print_hex(n / 16, format);
	len += print_char(base[n % 16]);
	return (len);
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	print_hex(42, 'x');
// 	print_char('\n');

// 	print_hex(255, 'x');
// 	print_char('\n');

// 	print_hex(255, 'X');
// 	print_char('\n');

// 	print_hex(0, 'x');
// 	print_char('\n');

// 	return (0);
// }