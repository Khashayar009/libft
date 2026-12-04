/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:05:34 by kjamalif          #+#    #+#             */
/*   Updated: 2026/12/04 20:04:28 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_free_lst(t_list **head, t_list *till, void (*del)(void *))
{
	t_list	*temp;

	if (!head)
		return (0);
	while (*head != till)
	{
		temp = (*head)->next;
		del((*head)->str);
		free (*head);
		*head = temp;
	}
	return (0);
}

t_list	*ft_lst_addback(t_list **head, t_list **last, char	*str, size_t len)
{
	t_list	*new;

	if (!str)
		return (NULL);
	new = malloc (sizeof(t_list));
	if (!new)
	{
		ft_free_lst(head, NULL, free);
		free (str);
		return (NULL);
	}
	new->str = str;
	new->str_len = len;
	new->next = NULL;
	if (!*head)
	{
		*head = new;
		return (*head);
	}
	(*last)->next = new;
	return (new);
}

void	ft_lst_refactor(t_list **head, t_list *last, size_t i_newline)
{
	size_t	i;

	ft_free_lst(head, last, free);
	if ((*head)->str_len > i_newline + 1)
		i_newline++;
	else
	{
		ft_free_lst(head, NULL, free);
		return ;
	}
	i = 0;
	while (i + i_newline < (*head)->str_len)
	{
		(*head)->str[i] = (*head)->str[i_newline + i];
		i++;
	}
	(*head)->str_len = i;
}
