/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:05:43 by kwiktori          #+#    #+#             */
/*   Updated: 2026/11/30 11:09:03 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int nb, char specifier)
{
	char	*base;
	int		len;

	len = 0;
	if (specifier == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nb >= 16)
		len = len + print_hex(nb / 16, specifier);
	len = len + print_char(base[nb % 16]);
	return (len);
}
