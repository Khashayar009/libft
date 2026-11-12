/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:30:33 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/12 17:50:36 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	num;
	long	reminder;

	num = (long)n;
	reminder = 0;
	if (num < 0)
	{
		num = -num;
		ft_putchar_fd('-', fd);
	}
	reminder = num % 10;
	num = num / 10;
	if (num > 0)
		ft_putnbr_fd(num, fd);
	ft_putchar_fd((reminder + '0'), fd);
}

/*
int	main()
{
	int num = 2147483647;
	ft_putnbr_fd(num, 1);
}
*/