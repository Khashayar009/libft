/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:32:58 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/13 13:40:47 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdlib.h>
# include <unistd.h>

typedef struct	s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

//# include <stddef.h>

/*The ft_isdigit() functions shall test whether c is a
character of class digit in the current locale*/
int				ft_isdigit(int c);
/*checks for an alphabetic character; in the standard "C"
locale, it is equivalent to (ft_isupper(c) || ft_islower(c))*/
int				ft_isalpha(int c);
/*The ft_isalnum() and functions shall test whether c is a
character of class alpha or digit in the current locale*/
int				ft_isalnum(int c);
/*The ft_strlen() function calculates the length of the string pointed
to by s, excluding the terminating null byte ('\0')*/
size_t			ft_strlen(const char *s);
/*The ft_isascii() function shall test whether c is a 7-bit US-ASCII
character code*/
int				ft_isascii(int c);
/*The ft_isprint() functions shall return non-zero if c
is a printable character; otherwise, they shall return 0*/
int				ft_isprint(int c);
/*The ft_memset() function shall copy "value" (converted to an unsigned char)
into each of the first "count" bytes of the object pointed to by "pointer"*/
void			*ft_memset(void *pointer, int value, size_t count);
/*The ft_bzero() function shall place n zero-valued 
bytes in the area pointed to by s*/
void			ft_bzero(void *pointer, size_t count);
/*The ft_memcpy() function shall copy n bytes from the object pointed to by src
into the object pointed to by dest.
If copying takes place between objects that overlap, the behavior is undefined*/
void			*ft_memcpy(void *dest, const void *src, size_t n);
/*copies the string pointed to by src, into a string at
the buffer pointed to by dst knowing the size of the dest.*/
size_t			ft_strlcpy(char *dest, const char *src, size_t size);
/*catenates the string pointed to by src, after the string
pointed to by dst (overwriting its terminating null byte).*/
size_t			ft_strlcat(char *dest, const char *src, size_t dsize);
/*This function is similar to memcpy(3), but the memory areas may
overlap.*/
void			*ft_memmove(void *dest, const void *src, size_t n);
/*If c is a lowercase letter, ft_toupper() returns its uppercase
equivalent, if an uppercase representation exists in the current
locale.  Otherwise, it returns c.*/
int				ft_toupper(int c);
/*If c is an uppercase letter, ft_tolower() returns its lowercase
equivalent, if a lowercase representation exists in the current
locale.  Otherwise, it returns c.*/
int				ft_tolower(int c);
/*ft_strchr() returns a pointer to the first occurrence of the
character c in the string s
NULL if the character is not found.*/
char			*ft_strchr(const char *s, int c);
/*The ft_strrchr() function shall locate the last occurrence of c
in the string pointed to by s.  The
terminating NUL character is considered to be part of the string*/
char			*ft_strrchr(const char *s, int c);
/*The ft_strncmp() function shall compare not more than n bytes (bytes
that follow a NUL character are not compared) from the array
pointed to by s1 to the array pointed to by s2.*/
int				ft_strncmp(const char *s1, const char *s2, size_t n);
/*ft_memchr() scans the initial "size" bytes of the memory area pointed to
by "memory" for the first instance of "ch".*/
void			*ft_memchr(const void *memory, int ch, size_t size);
/*he ft_memcmp() function compares the first "size" bytes (each interpreted
as unsigned char) of the memory areas s1 and s2.*/
int				ft_memcmp(const void *s1, const void *s2, size_t size);
/*The  ft_strstr()  function locates the first occurrence of the null-terminated
string needle in the null-terminated string heystack*/
char			*ft_strnstr(const char *heystack, const char *needle, size_t len);
/*The ft_atoi() function converts the initial portion of the string
pointed to by nptr to int.*/
int				ft_atoi(const char *nptr);
/*The ft_strdup() function returns a pointer to a new string which is a
duplicate of the string src.  Memory for the new string is obtained
with malloc, and can be freed with free.*/
char			*ft_strdup(const char *src);
/*The ft_calloc() function shall allocate unused space for an array of
nelem elements each of whose size in bytes is elsize.The space
shall be initialized to all bits 0.*/
void			*ft_calloc(size_t nelem, size_t elsize);
/*The ft_substr() shall pass the address of a substring from the string 
pointed to by "s"
starting from the index "start" with the len of "len".*/
char			*ft_substr(char const *s, unsigned int start, size_t len);
/*The ft_strjoin() will pass pointer to the heap, pointing 
to the final result of concatenating
the s1 string as the prefix and th s2 string as the suffix*/
char			*ft_strjoin(char const *s1, char const *s2);
/*...*/
char			*ft_strtrim(char const *s1, char const *set);
/*...*/
int				ft_strchrbi(char c, char const *set);
/*...*/
char			**ft_split(char const *s, char c);
/*...*/
char			*ft_itoa(int n);
/*...*/
char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
/*...*/
void			ft_striteri(char *s, void (*f)(unsigned int, char*));
/*...*/
void			ft_putchar_fd(char c, int fd);
/*...*/
void			ft_putstr_fd(char *s, int fd);
/*...*/
void			ft_putendl_fd(char *s, int fd);
/*...*/
void			ft_putnbr_fd(int n, int fd);
/*...*/
t_list			*ft_lstnew(void *content);
/*...*/
void			ft_lstadd_front(t_list **lst, t_list *new);
/*...*/
unsigned int	ft_lstsize(t_list *lst);
/*...*/
t_list			*ft_lstlast(t_list *lst);
/*...*/
void			ft_lstadd_back(t_list **lst, t_list *new);
/*...*/
void			ft_lstdelone(t_list *lst, void (*del)(void*));
/*...*/
void			ft_lstclear(t_list **lst, void (*del)(void*));
/*...*/
void			ft_lstiter(t_list *lst, void (*f)(void *));
/*...*/
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

#endif