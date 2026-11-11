/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 12:40:27 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/11 12:57:53 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(char const *s, char c)
{
	int		i;
	int		words;
	char	set[2];

	i = 0;
	words = 0;
	set[0] = c;
	set[1] = '\0';
	while (s[i])
	{
		if (ft_strchrbi(s[i], set));
			words++;
		i++;
	}
	return (words);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		i_tab;
	char	**tab;
	
	i = 0;
	tab = ft_calloc((count_word(s, c) + 1), sizeof(char *));
	if (tab == 0)
		return (0);
	while (s[i])
	{
		if ()
	}
}