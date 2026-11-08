/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 13:29:19 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/08 14:00:10 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((i < n) && (s1 || s2) && s1[i] == s2[i])
		i++;
	return ((unsigned char) s1[i] - (unsigned char) s2[i]);
}

/*
int	main()
{
	size_t n = 2;
	char s1[100] = "hell";
	char s2[100] = "hello";
	__builtin_printf("expected: %d\n" , strncmp(s1, s2, n));
	__builtin_printf("mine: %d" ,ft_strncmp(s1, s2, n));
	return (0);
}
*/