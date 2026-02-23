/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_base_16.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 17:27:18 by mechicai          #+#    #+#             */
/*   Updated: 2026/01/19 19:20:26 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_base_16(unsigned long nb, char *alpha)
{
	int	count;

	count = 0;
	if (nb >= 16)
	{
		count += ft_base_16(nb / 16, alpha);
	}
	count += ft_write_char(alpha[nb % 16]);
	return (count);
}
