/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 14:00:42 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/11 12:22:47 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
// TEST IT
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
