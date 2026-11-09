/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrim.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:39:09 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/09 13:10:33 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	size_t	i;
	
	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*make_calloc(char const *s1, char const *set)
{
	char	*ptr;
	size_t	i;
	size_t	size;

	i = 0;
	size = 0;
	while (s1[1])
	{
		if (is_set(s1[i], set))
		{
			i++;
			continue;	
		}
		i++;
		size++;
	}
	ptr = ft_calloc(size + 1, sizeof(char));
	if (ptr == 0)
		return (0);
	return (ptr);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	i_ptr;
	char	*ptr;

	i = 0;
	i_ptr = 0;
	ptr = make_calloc(s1, set);
	if (ptr == 0)
		return (0);
	while (s1[i])
	{
		if (is_set(s1[i], set))
		{	
			i++;
			continue;
		}
		ptr[i_ptr] = s1[i];
		i++;
		i_ptr++;
	}
	ptr[i_ptr] = '\0';
	return (ptr);
}
