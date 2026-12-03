/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:57:31 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/26 01:45:51 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "../libft.h"
#include "ft_printf.h"

int	ft_putzero_space(int n, char f)
{
	int	count;

	count = 0;
	while (n > count)
	{
		if (write(1, &f, 1) == -1)
			return (-1);
		count++;
	}
	return (count);
}

char	*convert_base(char *buff, unsigned long num, const char *base)
{
	int	i;
	int	len_base;

	i = 20;
	buff[i] = '\0';
	if (num == 0)
	{
		buff[--i] = '0';
		return (&buff[i]);
	}
	len_base = ft_strlen(base);
	while (num)
	{
		buff[--i] = base[num % len_base];
		num /= len_base;
	}
	return (&buff[i]);
}

void	ft_null_input(t_flags *flags, t_out *oformat)
{
	if (flags->specifier == 's')
	{
		if (flags->precision > -1 && flags->precision < 6)
		{
			oformat->body = "";
			oformat->body_len = 0;
		}
		else
		{
			oformat->body = "(null)";
			oformat->body_len = 6;
		}
	}
	if (flags->specifier == 'p')
	{
		oformat->body = "(nil)";
		oformat->body_len = 5;
	}
}

void	ft_num_pad(t_out *oformat, t_flags *flags)
{
	int	pad;

	if (flags->precision > oformat->body_len)
		oformat->zeros = flags->precision - oformat->body_len;
	pad = flags->width - (oformat->body_len + oformat->prefix_len
			+ oformat->zeros);
	if (pad > 0)
	{
		if (flags->zero && !flags->minus && flags->precision < 0)
			oformat->zeros = pad;
		else
			oformat->spaces = pad;
	}
}

int	universal_output(t_out *oformat, t_flags *flags)
{
	if (!flags->minus
		&& ft_putzero_space(oformat->spaces, ' ') == -1)
		return (-1);
	if (oformat->prefix_len > 0
		&& write(1, oformat->prefix, oformat->prefix_len) == -1)
		return (-1);
	if (ft_putzero_space(oformat->zeros, '0') == -1)
		return (-1);
	if (oformat->body_len > 0
		&& write(1, oformat->body, oformat->body_len) == -1)
		return (-1);
	if (flags->minus
		&& ft_putzero_space(oformat->spaces, ' ') == -1)
		return (-1);
	return (oformat->spaces + oformat->prefix_len
		+ oformat->zeros + oformat->body_len);
}
