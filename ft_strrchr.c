/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:05:37 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/18 01:43:37 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int				len;
	unsigned char	ch;

	len = 0;
	while (s[len])
		len++;
	ch = c;
	while (len >= 0)
	{
		if ((unsigned char)s[len] == ch)
			return ((char *)s + len);
		len--;
	}
	return (0);
}
