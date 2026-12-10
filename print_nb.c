/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:41:06 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:22:38 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_nb(int nb)
{
	long	n;
	int		len;

	n = nb;
	len = 0;
	if (n < 0)
	{
		len = len + print_char('-');
		n = -n;
	}
	if (n >= 10)
		len = len + print_nb(n / 10);
	len = len + print_char((n % 10) + '0');
	return (len);
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	print_nb(42);
// 	print_char('\n');
// 	print_nb(-42);
// 	print_char('\n');
// 	print_nb(0);
// 	print_char('\n');
// 	print_nb(2147483647);
// 	print_char('\n');
// 	print_nb(-2147483648);
// 	print_char('\n');
// 	return (0);
// }