/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 14:00:42 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/17 13:23:24 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *memory, int ch, size_t size)
{
	char		c;
	const char	*block;
	size_t		i;

	c = (char) ch;
	block = (const char *) memory;
	i = 0;
	while (i < size)
	{
		if (block[i] == c)
			return ((char *)memory + i);
		i++;
	}
	return (0);
}
