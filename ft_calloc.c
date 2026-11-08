/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:11:36 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/08 18:40:13 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nelem, size_t elsize)
{
	size_t	max;
	void	*ptr;

	max = (size_t) -1;
	if (elsize != 0 && nelem != 0)
	{
		if (nelem > max / elsize)
			return (0);
	}
	ptr = malloc (nelem * elsize);
	if (ptr == 0)
		return (0);
	ptr = ft_memset(ptr, 0, nelem * elsize);
	return (ptr);
}
