/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:32:58 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/06 16:58:20 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
#define LIBFT_H

typedef unsigned long size_t;

/*The ft_isdigit() functions shall test whether c is a
       character of class digit in the current locale*/
int		ft_isdigit(int c);
/*checks for an alphabetic character; in the standard "C"
      locale, it is equivalent to (ft_isupper(c) || ft_islower(c))*/
int		ft_isalpha(int c);
/*The ft_isalnum() and functions shall test whether c is a
       character of class alpha or digit in the current locale*/
int		ft_isalnum(int c);
/*The ft_strlen() function calculates the length of the string pointed
       to by s, excluding the terminating null byte ('\0')*/
size_t		ft_strlen(const char *s); 
/*The ft_isascii() function shall test whether c is a 7-bit US-ASCII
       character code*/
int		ft_isascii(int c);
/*The ft_isprint() functions shall return non-zero if c
       is a printable character; otherwise, they shall return 0*/
int		ft_isprint(int c);
/*The ft_memset() function shall copy "value" (converted to an unsigned char)
	into each of the first "count" bytes of the object pointed to by "pointer"*/
void	*ft_memset(void *pointer, int value, size_t count);
/*The ft_bzero() function shall place n zero-valued bytes in the area pointed to by s*/
void	bzero(void *pointer, size_t count);
/*The ft_memcpy() function shall copy n bytes from the object pointed to by src into the object pointed to by dest.
 	If copying takes place between objects that overlap, the behavior is undefined*/
void	*ft_memcpy(void *dest, const void *restrict src, size_t n);
/*copies the string pointed to by src, into a string at
       the buffer pointed to by dst knowing the size of the dest.*/
size_t	ft_strlcpy(char *dest, const char *src, size_t size);

#endif