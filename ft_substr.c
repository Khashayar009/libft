/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 09:24:18 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/09 13:09:00 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substring;
	size_t	i;

	i = 0;
	substring = ft_calloc(len + 1, sizeof(char));
	if (substring == 0)
		return (0);
	while (i < len && s[start + i])
	{
		substring[i] = s[start + i];
		i++;
	}
	substring[i] = '\0';
	return (substring);
}

/*
int	main ()
{
	const char	str[100] = "hello my name is khashayar";
	char	*sub;
	sub = ft_substr(str, 16, 9);
	__builtin_printf("%s", sub);
	free (sub);
	return (0);
}
*/