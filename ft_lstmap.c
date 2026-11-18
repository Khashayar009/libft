/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:41:22 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/18 01:10:15 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_linked_list;
	t_list	*new_obj;

	if (!lst)
		return (NULL);
	new_linked_list = NULL;
	while (lst)
	{
		if (f)
			new_obj = ft_lstnew(f(lst->content));
		else
			new_obj = ft_lstnew(lst->content);
		if (!new_obj)
		{
			ft_lstclear(&new_linked_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_linked_list, new_obj);
		lst = lst->next;
	}
	return (new_linked_list);
}
