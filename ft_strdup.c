/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:01:00 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/16 11:57:52 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*heap;
	int		i;

	if (!src)
		return (0);
	i = 0;
	heap = malloc (sizeof(char) * (ft_strlen(src) + 1));
	if (heap == 0)
		return (0);
	while (src[i])
	{
		heap[i] = src[i];
		i++;
	}
	heap[i] = '\0';
	return (heap);
}
