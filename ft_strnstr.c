/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 15:21:19 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/08 17:34:35 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *heystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (needle[i] == '\0')
		return ((char *)heystack);
	while (i < len && heystack[i])
	{
		j = 0;
		while (heystack[i + j] == needle[j] && heystack[i + j])
			j++;
		if (needle[j] == '\0')
			return ((char *)(heystack + i));
		i++;
	}
	return (0);
}

/*
int main()
{
	char	heystack[100] = "hello my name is khashayar";
	char	needle[20] = "";
	__builtin_printf("%s", ft_strnstr (heystack, needle, sizeof(heystack)));
	return (0);
}
*/