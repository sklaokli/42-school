/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_internal.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:58:00 by sklaokli          #+#    #+#             */
/*   Updated: 2026/12/23 12:58:00 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_INTERNAL_H
# define FT_PRINTF_INTERNAL_H

# include <stdarg.h>
# include <unistd.h>
# include "ft_printf.h"

int		fmt_char(char c);
int		fmt_str(const char *s);
int		fmt_int(int num);
int		fmt_uint(unsigned int n);
int		fmt_hex(unsigned int n, char spec);
int		fmt_ptr(unsigned long addr);

void	put_hex(unsigned long n, char spec);

#endif
