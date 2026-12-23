/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fmt_uint.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 01:51:56 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

static void	put_uint(unsigned int n)
{
	if (n >= 10)
		put_uint(n / 10);
	fmt_char((char)(n % 10 + '0'));
}

int	fmt_uint(unsigned int n)
{
	int	len;

	put_uint(n);
	len = (n == 0);
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}
