/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 17:38:21 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/16 13:02:28 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdlib.h>

//static int	check_border(char *src)
//{
	
//}

int	ft_atoi(const char *nptr)
{
	int	num;
	//unsigned long long max;
	int	i;
	int	is_neg;

	num = 0;
	i = 0;
	is_neg = 1;
	//max = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || (nptr[i] == 32))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
		{
			is_neg = -1;
			i++;
		}
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
//		if ((max * is_neg) > (((unsigned long long)-1) - (nptr[i] - '0')) / 10)
//			{
//				if (is_neg == 1)
//					return (-1);
//				return (0);
//			}
//		max = (max * 10) + (nptr[i] - '0');
		num = (num * 10) + (nptr[i] - '0');
		i++;
	}
	return (num * is_neg);
}


/*
int	main()
{
	const char src[100] = " -98";
	__builtin_printf("original; %d\n", atoi(src));
	__builtin_printf("mine; %d",ft_atoi(src));
	return (0);
}
*/
