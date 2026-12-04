/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:04:59 by kjamalif          #+#    #+#             */
/*   Updated: 2026/12/04 20:04:35 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_strcpy(char *dest, t_list *head, size_t i_newline)
{
	size_t	i;
	size_t	j;
	t_list	*temp;

	j = 0;
	temp = head;
	while (temp->next)
	{
		i = 0;
		while (i < temp->str_len)
			dest[j++] = temp->str[i++];
		temp = temp->next;
	}
	i = 0;
	while (i < i_newline)
		dest[j++] = temp->str[i++];
	if (i_newline < temp->str_len && temp->str[i_newline] == '\n')
		dest[j++] = '\n';
	dest[j] = '\0';
	return (dest);
}

static char	*ft_list_paste(t_list **head, t_list *last)
{
	size_t	final_size;
	size_t	i_newline;
	char	*final;
	t_list	*temp;

	temp = *head;
	final_size = 0;
	i_newline = 0;
	while (temp)
	{
		if (!temp->next)
		{
			while (i_newline < temp->str_len && temp->str[i_newline] != '\n')
				i_newline++;
		}
		final_size += temp->str_len;
		temp = temp->next;
	}
	final_size = final_size - last->str_len + i_newline;
	final = malloc(sizeof(char) * (final_size + 2));
	if (!final)
		return (ft_free_lst(head, NULL, free));
	final = ft_strcpy(final, *head, i_newline);
	ft_lst_refactor(head, last, i_newline);
	return (final);
}

static int	has_newline(t_list *last)
{
	size_t	i;

	i = 0;
	if (!last)
		return (0);
	while (i < last->str_len)
	{
		if (last->str[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

static char	*malloc_read(int fd, ssize_t *str_len)
{
	char	*str;

	*str_len = -1;
	str = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!str)
		return (NULL);
	*str_len = read(fd, str, BUFFER_SIZE);
	if (*str_len <= 0)
	{
		free(str);
		return (NULL);
	}
	return (str);
}

char	*get_next_line(int fd)
{
	static t_list	*head[FD_SIZE];
	t_list			*last;
	char			*str;
	ssize_t			str_len;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (fd > 4096)
		return (NULL);
	last = head[fd];
	while (!has_newline(last))
	{
		str = malloc_read(fd, &str_len);
		if (!str && str_len == 0)
			break ;
		if (!str)
			return (ft_free_lst(&head[fd], NULL, free));
		last = ft_lst_addback(&head[fd], &last, str, str_len);
		if (!last)
			return (NULL);
	}
	if (head[fd])
		return (ft_list_paste(&head[fd], last));
	return (NULL);
}
