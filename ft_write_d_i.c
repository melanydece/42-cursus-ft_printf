/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_d_i.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 21:16:33 by mechicai          #+#    #+#             */
/*   Updated: 2026/01/19 20:13:27 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_write_d_i(int nb)
{
	char	c;
	int		count;

	count = 0;
	if (nb == -2147483648)
	{
		return (write(1, "-2147483648", 11));
	}
	else if (nb < 0)
	{
		count += ft_write_char('-');
		nb = -nb;
	}
	if (nb >= 10)
	{
		count += ft_write_d_i(nb / 10);
	}
	c = (nb % 10) + '0';
	count += ft_write_char(c);
	return (count);
}
