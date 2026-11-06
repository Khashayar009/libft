/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:54:24 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/06 18:08:50 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "libft.h"
#include <bsd/string.h>

size_t ft_strlen(const char *s)
{
	size_t i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
size_t ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t i;
	size_t len_src;
	size_t len_dest;

	i = 0;
	len_dest = ft_strlen (dest);
	len_src = ft_strlen (src);
	while (dest[i + len_dest] && size > (i + 1))
	{
		dest[i + len_dest] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (len_dest);
}

int main()
{
	char src[100] = "456";
	char src1[100] = "456";
	char dest[20] = "123";
	char dest1[20] = "123";

	__builtin_printf("%zu\n", strlcat(dest, src, 2));
	__builtin_printf("%s :dest\n", dest);
	__builtin_printf("%zu\n", ft_strlcat(dest1, src1, 2));
	__builtin_printf("%s :dest1", dest1);
}