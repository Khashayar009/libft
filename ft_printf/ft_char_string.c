/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_char_string.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 13:08:31 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/25 21:42:47 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "../libft.h"

int	ft_char(va_list *ap, t_flags *flags)
{
	t_out	oformat;
	char	c;

	ft_bzero(&oformat, sizeof(t_out));
	c = (char)va_arg(*ap, int);
	oformat.body = &c;
	oformat.body_len = 1;
	if (flags->width > 1)
		oformat.spaces = flags->width - 1;
	return (universal_output(&oformat, flags));
}

int	ft_str(va_list *ap, t_flags *flags)
{
	t_out	oformat;
	char	*src;

	ft_bzero(&oformat, sizeof(t_out));
	src = va_arg(*ap, char *);
	if (!src)
		ft_null_input(flags, &oformat);
	else
	{
		oformat.body = src;
		oformat.body_len = ft_strlen(src);
		if (flags->precision >= 0 && flags->precision < oformat.body_len)
			oformat.body_len = flags->precision;
	}
	if (flags->width > oformat.body_len)
		oformat.spaces = flags->width - oformat.body_len;
	return (universal_output(&oformat, flags));
}
