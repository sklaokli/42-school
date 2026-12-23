/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 19:48:54 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_internal.h"

static int	dispatch_format(char spec, va_list ap)
{
	if (spec == 'c')
		return (fmt_char((char)va_arg(ap, int)));
	if (spec == 's')
		return (fmt_str(va_arg(ap, const char *)));
	if (spec == 'p')
		return (fmt_ptr(va_arg(ap, unsigned long)));
	if (spec == 'd' || spec == 'i')
		return (fmt_int(va_arg(ap, int)));
	if (spec == 'u')
		return (fmt_uint(va_arg(ap, unsigned int)));
	if (spec == 'x' || spec == 'X')
		return (fmt_hex(va_arg(ap, unsigned int), spec));
	if (spec == '%')
		return (fmt_char('%'));
	return (-1);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		len;
	int		ret;
	va_list	ap;

	if (!format)
		return (-1);
	i = 0;
	len = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				return (va_end(ap), -1);
			ret = dispatch_format(format[++i], ap);
			if (ret < 0)
				return (va_end(ap), -1);
			len += ret;
		}
		else
			len += fmt_char(format[i]);
		i++;
	}
	va_end(ap);
	return (len);
}
