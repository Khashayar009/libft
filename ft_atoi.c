/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:38:21 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/17 11:51:44 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_border(char c, unsigned long long num, int is_neg)
{
	unsigned long long	max;
	unsigned long long	limit;
	unsigned int		digit;

	max = ((unsigned long long)-1) >> 1;
	digit = c - '0';
	if (is_neg == 1)
		limit = max;
	else
		limit = max + 1;
	if (num > (limit - digit) / 10)
	{
		if (is_neg == 1)
			return (-1);
		return (0);
	}
	return (1);
}

int	ft_atoi(const char *nptr)
{
	int					i;
	int					is_neg;
	int					border_check;
	unsigned long long	num_long;

	i = 0;
	is_neg = 1;
	num_long = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || (nptr[i] == 32))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			is_neg = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		border_check = check_border(nptr[i], num_long, is_neg);
		if (border_check != 1)
			return (border_check);
		num_long = (num_long * 10) + (nptr[i] - '0');
		i++;
	}
	return ((int)(num_long * is_neg));
}
