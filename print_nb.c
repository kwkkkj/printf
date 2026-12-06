/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:41:06 by kwiktori          #+#    #+#             */
/*   Updated: 2026/11/30 10:59:09 by kwiktori         ###   ########.fr       */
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
