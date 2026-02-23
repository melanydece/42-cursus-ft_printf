/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:36:24 by mechicai          #+#    #+#             */
/*   Updated: 2026/01/19 19:26:43 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_type(const char type, va_list args);

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!str)
		return (-1);
	va_start(args, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			count += check_type(str[i], args);
		}
		else
			count += ft_write_char(str[i]);
		i++;
	}
	va_end(args);
	return (count);
}

static int	check_type(const char type, va_list args)
{
	int	count;

	count = 0;
	if (type == 'c')
		count += (char) ft_write_char(va_arg(args, int));
	else if (type == 's')
		count += ft_write_string(va_arg(args, char *));
	else if (type == 'p')
		count += ft_write_void_pointer(va_arg(args, void *));
	else if (type == 'd' || type == 'i')
		count += ft_write_d_i(va_arg(args, int));
	else if (type == 'u')
		count += ft_write_unsigned(va_arg(args, unsigned int));
	else if (type == 'x' || type == 'X')
		count += ft_write_hex(va_arg(args, int), type);
	else if (type == '%')
		return (write(1, "%", 1));
	return (count);
}
