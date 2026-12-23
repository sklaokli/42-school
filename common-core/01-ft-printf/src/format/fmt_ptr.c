/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fmt_ptr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 01:51:26 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

int	fmt_ptr(unsigned long addr)
{
	int	len;

	if (addr == 0)
		return ((int)write(STDOUT_FILENO, "(nil)", 5));
	len = (int)write(STDOUT_FILENO, "0x", 2);
	put_hex(addr, 'x');
	while (addr > 0)
	{
		addr /= 16;
		len++;
	}
	return (len);
}
