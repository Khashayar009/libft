/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 16:17:13 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/12 17:12:44 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*new;
	unsigned int	i;

	new = (char *) ft_calloc(ft_strlen(s) + 1, sizeof(char));
	if (new == 0)
		return (0);
	i = 0;
	while (s[i])
	{
		new[i] = f(i, s[i]);
		i++;
	}
	new[i] = '\0';
	return (new);
}

/*
char	ft_f(unsigned int i, char c)
{
	if (!(i % 2))
		return ('2');
	else
		return (c - 'a' + 'A');
}

int	main()
{
	char	src[100] = "helloworld";
	char (*f) (unsigned int, char) = ft_f;
	char	*new = ft_strmapi(src, f);
	__builtin_printf("%s", new);
	
	return (0);
}
*/