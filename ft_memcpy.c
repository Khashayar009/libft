/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:23:00 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/06 15:22:28 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*ft_memcpy_64(void *d, const void *s, size_t n)
{
	unsigned long *d64;
	const unsigned long *s64;
	size_t		chunk;
	
	d64 = (unsigned long)d;
	s64 = (const unsigned long)s;
	chunk = n / sizeof(unsigned long);
	while (chunk)
	{
		*d64++ = *s64++;
		chunk--;
	}
	n = n % sizeof(unsigned long);
	d64 = (unsigned char)d;
	s64 = (const unsigned char)s;
	while (n)
	{
		*d64++ = *s64++;
		n--;
	}
	return (d);
}

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*d;
	const char	*s;

	if (((unsigned long)src % sizeof(unsigned long) == 0) &&
	((unsigned long)dest % sizeof(unsigned long) == 0))
		return (memcpy_helper(dest, src, n));
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (n)
	{
		*d++ = *s++;
		n--;
	}
	return (dest);
}
