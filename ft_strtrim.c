/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:39:09 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/09 17:00:34 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int	end;
	unsigned int	start;
	char			*ptr;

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

/*
int	main()
{
	const char	src[100] = "  :: kahajs  dgfkags :: ";
	const char	set[10] = " :";
	char	*ptr = ft_strtrim(src, set);
	__builtin_printf("%s", ptr);
	free(ptr);
	return (0);
}
*/