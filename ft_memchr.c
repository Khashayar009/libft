/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 14:00:42 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/08 15:02:10 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memchr(const void *memory, int ch, size_t size)
{
	unsigned char		c;
	const unsigned char	*block;
	size_t				i;

	c = (unsigned char) ch;
	block = (const unsigned char) memory;
	i = 0;
	while (i < size)
	{
		if (block[i] == c)
			return (memory + i);
		i++;
	}
	return (0);
}
