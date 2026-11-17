/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:00:08 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/17 22:20:16 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	len_total;
	char	*final;

	if (!s1 && !s2)
		return (0);
	else if (!s1 && s2)
		return (ft_substr(s2, 0, ft_strlen(s2)));
	else if ((s1 && !s2))
		return (ft_substr(s1, 0, ft_strlen(s1)));
	i = 0;
	len_total = ft_strlen(s1) + ft_strlen(s2);
	final = ft_calloc (len_total + 1, sizeof(char));
	if (final == 0)
		return (0);
	while (*s1)
		final[i++] = *s1++;
	while (*s2)
		final[i++] = *s2++;
	final[i] = '\0';
	return (final);
}

/*
int	main()
{
	char	s1[100] = "";
	char	s2[100] = "";
	char	*res = ft_strjoin(s1, s2);
__builtin_printf("%s", res);
free (res);
return (0);
}
*/