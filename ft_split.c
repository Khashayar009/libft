/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:40:27 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/13 18:07:15 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static size_t	count_word(char const *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			i++;
			continue ;
		}
		while (s[i] && (s[i] != c))
			i++;
		words++;
	}
	return (words);
}

static int	free_all(char **tab, size_t i)
{
	size_t	j;

	j = 0;
	while (j < i)
	{
		free (tab[j]);
		j++;
	}
	free (tab);
	return (0);
}

static int	make_substr(char const *s, char c, char **tab)
{
	unsigned int	i;
	size_t			i_tab;
	size_t			len;

	i = 0;
	i_tab = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			i++;
			continue ;
		}
		len = 0;
		while (s[i + len] && (s[i + len] != c))
			len++;
		tab[i_tab] = ft_substr(s, i, len);
		if (tab[i_tab] == 0)
			return (free_all(tab, i_tab));
		i_tab++;
		i = i + len;
	}
	tab[i_tab] = 0;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (0);
	tab = (char **) ft_calloc(count_word(s, c) + 1, sizeof(char *));
	if (tab == 0)
		return (0);
	if (!make_substr(s, c, tab))
		return (0);
	return (tab);
}
/*
int	main()
{
	const char	src[100] = " hello";
	char	set = 32;
	char	**tab = ft_split(src, set);
	size_t	i;

	i = 0;
	while (tab[i] != 0)
	{
		__builtin_printf("%s\n", tab[i]);
		i++;
	}
	i = 0;
	while (tab[i])
	{
		free (tab[i]);
		i++;
	}
	free (tab);
	return (0);
}
*/