/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:05:37 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/13 18:04:23 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			i;
	unsigned char	ch;

	i = 0;
	ch = c;
	while (s[i])
		i++;
	if (!ch)
		return ((char *)s + i);
	while (i != 0)
	{
		if (s[i] == ch)
			return ((char *)s + i);
		i--;
	}
	return (0);
}
