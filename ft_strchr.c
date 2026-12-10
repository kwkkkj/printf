/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:35:40 by kwiktori          #+#    #+#             */
/*   Updated: 2026/12/10 11:21:08 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_strchr(const char *str, int c)
{
	while (*str)
	{
		if (*str == (char)c)
			return ((char *) str);
		str++;
	}
	if ((char)c == '\0')
		return ((char *) str);
	return (NULL);
}

// #include "ft_printf.h"
// #include <stdio.h>

// int	main(void)
// {
// 	char	str[] = "computer";

// 	printf("%s\n", ft_strchr(str, 'n'));
// 	printf("%s\n", ft_strchr(str, 'a'));
// 	printf("%s\n", ft_strchr(str, 'z'));
// 	printf("%s\n", ft_strchr(str, '\0'));

// 	return (0);
// }