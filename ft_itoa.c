/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:36:14 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/12 14:55:56 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digit(long n)
{
	size_t	digit;

	digit = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		digit++;
	while (n != 0)
	{
		digit++;
		n /= 10;
	}
	return (digit);
}

char	*ft_itoa(int n)
{
	char	*number;
	long	num;
	size_t	digits;
	size_t	i;

	num = (long) n;
	digits = count_digit(num);
	number = (char *) ft_calloc(digits + 1, sizeof(char));
	if (number == 0)
		return (0);
	i = digits;
	number[i--] = '\0';
	if (num == 0)
		number[i] = '0';
	if (num < 0)
	{
		num = -num;
		number[0] = '-';
	}
	while (num != 0)
	{
		number[i--] = (num % 10) + '0';
		num /= 10;
	}
	return (number);
}
/*
int	main()
{
	int	n = -2147483648;
	char	*ascii = ft_itoa(n);
	__builtin_printf("%s", ascii);
	free (ascii);
	return (0);
}
*/