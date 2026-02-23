/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 13:32:35 by mechicai          #+#    #+#             */
/*   Updated: 2026/01/19 19:23:44 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	ft_write_char(char c);
int	ft_write_string(char *str);
int	ft_write_void_pointer(void *p);
int	ft_write_d_i(int nb);
int	ft_write_unsigned(unsigned int nb);
int	ft_write_hex(unsigned int nb, int type);
int	ft_base_16(unsigned long nb, char *alpha);

#endif