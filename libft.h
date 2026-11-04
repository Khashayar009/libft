/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:32:58 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/04 12:39:53 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
#define LIBFT_H

/*The ft_isdigit() functions shall test whether c is a
       character of class digit in the current locale*/
int	ft_isdigit(int c);
/*checks for an alphabetic character; in the standard "C"
      locale, it is equivalent to (ft_isupper(c) || ft_islower(c))*/
int	ft_isalpha(int c);
/*The ft_isalnum() and functions shall test whether c is a
       character of class alpha or digit in the current locale*/
int	ft_isalnum(int c);
	   
#endif