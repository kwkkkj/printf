/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:10:03 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:23:07 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_ptr_hex(unsigned long ptr)
{
	int	len;

	len = 0;
	if (ptr >= 16)
		len = len + print_ptr_hex(ptr / 16);
	len = len + print_char("0123456789abcdef"[ptr % 16]);
	return (len);
}

int	print_ptr(unsigned long ptr)
{
	int	len;

	if (ptr == 0)
		return (print_str("(nil)"));
	len = print_str("0x");
	len = len + print_ptr_hex(ptr);
	return (len);
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	int		n;
// 	char	*str;
// 	n = 42;
// 	str = "Hello World";
// 	print_ptr((unsigned long)&n);
// 	print_char('\n');
// 	print_ptr((unsigned long)str);
// 	print_char('\n');
// 	print_ptr(0);
// 	print_char('\n');
// 	return (0);
// }