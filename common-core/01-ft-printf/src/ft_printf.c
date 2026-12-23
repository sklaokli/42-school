/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 19:48:54 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:55:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(const char *format, va_list ap)
{
	if (*format == 'c')
		return (format_c_pcnt(va_arg(ap, int)));
	if (*format == 's')
		return (format_s(va_arg(ap, char *)));
	if (*format == 'p')
		return (format_p(va_arg(ap, unsigned long), *format));
	if (*format == 'd' || *format == 'i')
		return (format_d_i(va_arg(ap, int)));
	if (*format == 'u')
		return (format_u(va_arg(ap, unsigned int)));
	if (*format == 'x' || *format == 'X')
		return (format_both_x(va_arg(ap, unsigned int), *format));
	if (*format == '%')
		return (format_c_pcnt('%'));
	return (-1);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		len;
	int		ret;
	va_list	ap;

	i = 0;
	len = 0;
	if (format == NULL)
		return (-1);
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				return (va_end(ap), -1);
			ret = ft_format(&format[++i], ap);
			if (ret < 0)
				return (va_end(ap), -1);
			len += ret;
		}
		else
			len += ft_putchar(format[i]);
		i++;
	}
	va_end(ap);
	return (len);
}
