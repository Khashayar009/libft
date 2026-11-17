/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:39:09 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/17 22:23:37 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int	end;
	unsigned int	start;
	char			*ptr;

	if (!s1)
		return (0);
	if (!set)
		return (ft_substr(s1, 0, ft_strlen(s1)));
	start = 0;
	end = ft_strlen(s1) - 1;
	if (*s1 == '\0')
		return (ft_substr(s1, 0, 0));
	while (s1[start] && ft_strchrbi(s1[start], set))
		start++;
	while (end > start && ft_strchrbi(s1[end], set))
		end--;
	ptr = ft_substr(s1, start, (end - start + 1));
	if (ptr == 0)
		return (0);
	return (ptr);
}
