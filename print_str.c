/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:54:34 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:46:33 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_str(char *s)
{
	int	i;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (s[i])
		i++;
	return (write(1, s, i));
}

// #include "ft_printf.h"
// int	main(void)
// {
// 	ft_print_str("Hello World");
// 	ft_print_char('\n');
// 	ft_print_str("42 Lisboa");
// 	ft_print_char('\n');
// 	ft_print_str("");
// 	ft_print_char('\n');
// 	ft_print_str(NULL);
// 	ft_print_char('\n');
// 	return (0);
// }