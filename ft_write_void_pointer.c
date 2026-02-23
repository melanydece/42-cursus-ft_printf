/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_void_pointer.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 22:00:25 by mechicai          #+#    #+#             */
/*   Updated: 2026/01/19 19:20:19 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_write_void_pointer(void *p)
{
	int				count;
	unsigned long	addr;

	addr = (unsigned long) p;
	count = 0;
	if (p == NULL)
		return (ft_write_string("(nil)"));
	count += ft_write_string("0x");
	count += ft_base_16(addr, "0123456789abcdef");
	return (count);
}
