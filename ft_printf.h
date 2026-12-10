/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kwiktori <kwiktori@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:14:29 by kwiktori          #+#    #+#             */
/*   Updated: 2026/11/30 10:36:54 by kwiktori         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	print_char(char c);
int	print_str(char *s);
int	print_nb(int nb);
int	print_unsigned(unsigned int nb);
int	print_hex(unsigned int nb, char format);
int	print_ptr(unsigned long ptr);

#endif
