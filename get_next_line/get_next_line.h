/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:05:47 by kjamalif          #+#    #+#             */
/*   Updated: 2026/12/04 20:04:12 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# define FD_SIZE 4096

# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	char			*str;
	size_t			str_len;
	struct s_list	*next;
}					t_list;

char	*get_next_line(int fd);
void	*ft_free_lst(t_list **head, t_list *till, void (*del)(void *));
t_list	*ft_lst_addback(t_list **head, t_list **last, char	*str,
			size_t len);
void	ft_lst_refactor(t_list **head, t_list *last, size_t i_newline);

#endif