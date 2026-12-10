/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:59:53 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:46:36 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned int nb)
{
	int	len;

	len = 0;
	if (nb >= 10)
		len = len + print_unsigned(nb / 10);
	len = len + print_char((nb % 10) + '0');
	return (len);
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	print_unsigned(42);
// 	print_char('\n');
// 	print_unsigned(0);
// 	print_char('\n');
// 	print_unsigned(123456);
// 	print_char('\n');
// 	print_unsigned(4294967295);
// 	print_char('\n');
// 	return (0);
// }