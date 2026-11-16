/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:54:24 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/16 11:44:45 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <bsd/string.h>

size_t	ft_strlcat(char *dest, const char *src, size_t dsize)
{
	size_t	i;
	size_t	len_dest;
	size_t	len_src;

	i = 0;
	len_dest = ft_strlen(dest);
	len_src = ft_strlen(src);
	if (!dest || !src)
		return (len_dest + len_src);
	if (len_dest >= dsize)
		return (dsize + len_src);
	while (src[i] && dsize > (i + len_dest + 1))
	{
		dest[len_dest + i] = src[i];
		i++;
	}
	dest[i + len_dest] = '\0';
	return (len_dest + len_src);
}
/*
int main()
{
	const char src[100] = "4567891";
	char dest[100] = "123abc";
	char dest1[100] = "123abc";

	__builtin_printf("%zu\n", strlcat(dest, src, 1000));
	__builtin_printf("%s :dest\n", dest);
	__builtin_printf("%zu\n", ft_strlcat(dest1, src, 1000));
	__builtin_printf("%s :dest1", dest1);
}
*/