/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_char.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:39:30 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:57:24 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(char c)
{
	return (write(1, &c, 1));
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	print_char('A');
// 	print_char('B');
// 	print_char('C');
// 	print_char('\n');
// 	print_char('1');

// 	return (0);
// }