/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_num_add_hex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:55:40 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/26 01:46:42 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_printf.h"
#include "../libft.h"

int	ft_addressx(va_list *ap, t_flags *flags)
{
	t_out			oformat;
	char			buff[21];
	unsigned long	addr;
	int				pad;

	ft_bzero(&oformat, sizeof(t_out));
	addr = va_arg(*ap, unsigned long);
	if (!addr)
		ft_null_input(flags, &oformat);
	else
	{
		oformat.body = convert_base(buff, addr, "0123456789abcdef");
		oformat.body_len = &buff[20] - oformat.body;
		oformat.prefix = "0x";
		oformat.prefix_len = 2;
	}
	pad = flags->width - (oformat.body_len + oformat.prefix_len);
	if (pad > 0 && addr && flags->zero && !flags->minus)
		oformat.zeros = pad;
	else if (pad > 0)
		oformat.spaces = pad;
	return (universal_output(&oformat, flags));
}

int	ft_num(va_list *ap, t_flags *flags)
{
	t_out	oformat;
	char	buff[21];
	long	unum;

	ft_bzero(&oformat, sizeof(t_out));
	unum = (long)va_arg(*ap, int);
	if (unum < 0)
	{
		unum = -unum;
		oformat.prefix = "-";
		oformat.prefix_len = 1;
	}
	oformat.body = convert_base(buff, unum, "0123456789");
	oformat.body_len = &buff[20] - oformat.body;
	if (!unum && flags->precision == 0)
		oformat.body_len = 0;
	ft_num_pad(&oformat, flags);
	return (universal_output(&oformat, flags));
}

int	ft_unum_hex(va_list *ap, t_flags *flags)
{
	t_out			oformat;
	char			buff[21];
	unsigned long	unum;
	const char		*base;

	if (flags->specifier == 'u')
		base = "0123456789";
	else if (flags->specifier == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	ft_bzero(&oformat, sizeof(t_out));
	unum = (unsigned long)va_arg(*ap, unsigned int);
	oformat.body = convert_base(buff, unum, base);
	oformat.body_len = &buff[20] - oformat.body;
	if (!unum && flags->precision == 0)
		oformat.body_len = 0;
	ft_num_pad(&oformat, flags);
	return (universal_output(&oformat, flags));
}

int	ft_perc(va_list *ap, t_flags *flags)
{
	(void)ap;
	(void)flags;
	return (write(1, "%", 1));
}
