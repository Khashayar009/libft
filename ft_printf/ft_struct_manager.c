/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_struct_manager_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 12:41:39 by kjamalif          #+#    #+#             */
/*   Updated: 2026/12/02 11:31:00 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static t_op	ft_dispatcher(char specifiers)
{
	const char	*specifier;
	t_op		functions[10];
	int			i;

	specifier = "cspdiuxX%";
	functions[0] = ft_char;
	functions[1] = ft_str;
	functions[2] = ft_addressx;
	functions[3] = ft_num;
	functions[4] = ft_num;
	functions[5] = ft_unum_hex;
	functions[6] = ft_unum_hex;
	functions[7] = ft_unum_hex;
	functions[8] = ft_perc;
	i = 0;
	while (specifier[i] != '\0')
	{
		if (specifier[i] == specifiers)
			return (functions[i]);
		i++;
	}
	return (0);
}

static void	ft_struct_init(t_flags *flags)
{
	flags->minus = 0;
	flags->precision = -1;
	flags->zero = 0;
	flags->specifier = '\0';
	flags->width = 0;
}

static int	ft_parse_num(const char *f, size_t *i)
{
	int	num;

	num = 0;
	while (f[*i] >= '0' && f[*i] <= '9')
	{
		num = (num * 10) + (f[*i] - '0');
		(*i)++;
	}
	return (num);
}

int	ft_struct_fill(const char *f, t_flags *flags, va_list *ap, size_t *i)
{
	t_op	op;

	(*i)++;
	ft_struct_init(flags);
	while (f[*i] == '-' || f[*i] == '0')
	{
		if (f[*i] == '-')
			flags->minus = 1;
		if (f[*i] == '0')
			flags->zero = 1;
		(*i)++;
	}
	flags->width = ft_parse_num(f, i);
	if (f[*i] == '.')
	{
		(*i)++;
		flags->precision = ft_parse_num(f, i);
	}
	flags->specifier = f[*i];
	op = ft_dispatcher(flags->specifier);
	if (op)
		return (op(ap, flags));
	return (-1);
}
