/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 14:51:01 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/09 11:14:47 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *pointer, size_t count)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)pointer;
	i = 0;
	while (i < count)
	{
		*(ptr + i) = '\0';
		i++;
	}
}
/*
int	mian()
{
	char	ptr[100] = "this is a test";
	ft_bzero (ptr, 100);
	__builtin_printf()
}
*/