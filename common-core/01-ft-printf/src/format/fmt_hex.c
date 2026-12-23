/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fmt_hex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 01:52:23 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

void	put_hex(unsigned long n, char spec)
{
	const char	*digits;

	digits = "0123456789abcdef";
	if (spec == 'X')
		digits = "0123456789ABCDEF";
	if (n >= 16)
		put_hex(n / 16, spec);
	fmt_char(digits[n % 16]);
}

int	fmt_hex(unsigned int n, char spec)
{
	int	len;

	put_hex(n, spec);
	len = (n == 0);
	while (n > 0)
	{
		n /= 16;
		len++;
	}
	return (len);
}
