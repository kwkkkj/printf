/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:59:53 by kwiktori          #+#    #+#             */
/*   Updated: 2026/11/30 11:03:09 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned int nb)
{
	int	len;

	len = 0;
	if (nb >= 10)
		len = len + print_unigned(nb / 10);
	len = len + print_char((nb % 10) + '0');
	return (len);
}
