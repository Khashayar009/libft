/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:08:37 by kjamalif          #+#    #+#             */
/*   Updated: 2026/12/02 10:41:58 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_printf.h"

static int	ft_format_pars(const char *format, va_list *ap)
{
	size_t	i;
	t_flags	flags;
	int		count;
	int		r_v;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
			r_v = ft_struct_fill(format, &flags, ap, &i);
		else
			r_v = write(1, &format[i], 1);
		if (r_v == -1)
			return (-1);
		count += r_v;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		r_value;

	if (!format)
		return (-1);
	va_start(ap, format);
	r_value = ft_format_pars(format, &ap);
	va_end(ap);
	return (r_value);
}
