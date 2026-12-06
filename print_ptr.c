/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:10:03 by kwiktori          #+#    #+#             */
/*   Updated: 2026/11/30 11:12:41 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_ptr(unsigned long ptr)
{
	int	len;

	len = 0;
	if (ptr >= 16)
		len = len + print_ptr(ptr / 16);
	else
		len = len + print_str("0x");
	len = len + print_char("0123456789abcdef"[ptr % 16]);
	return (len);
}
