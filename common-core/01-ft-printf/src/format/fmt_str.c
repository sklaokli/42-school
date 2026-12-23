/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fmt_str.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 01:51:05 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

int	fmt_str(const char *s)
{
	int	len;

	if (!s)
		return ((int)write(STDOUT_FILENO, "(null)", 6));
	len = 0;
	while (s[len])
		len++;
	return ((int)write(STDOUT_FILENO, s, len));
}
