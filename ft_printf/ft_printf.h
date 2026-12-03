/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjamalif <kjamalif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:38:44 by kjamalif          #+#    #+#             */
/*   Updated: 2026/11/26 10:58:54 by kjamalif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>

typedef struct s_flags
{
	int		minus;
	int		zero;
	int		width;
	int		precision;
	char	specifier;
}			t_flags;

typedef struct s_out
{
	int			body_len;
	int			prefix_len;
	int			zeros;
	int			spaces;
	const char	*prefix;
	const char	*body;
}				t_out;

typedef int	(*t_op) (va_list *, t_flags *);

/*ft_printf*/
int		ft_printf(const char *format, ...);

/*ft_struct_manager*/
int		ft_struct_fill(const char *f, t_flags *flags, va_list *ap, size_t *i);

/*ft_utils*/
char	*convert_base(char *buff, unsigned long num, const char *base);
int		ft_putzero_space(int n, char f);
int		universal_output(t_out *oformat, t_flags *flags);
void	ft_null_input(t_flags *flags, t_out *oformat);
void	ft_num_pad(t_out *oformat, t_flags *flags);

/*ft_char_string*/
int		ft_char(va_list *ap, t_flags *flags);	
int		ft_str(va_list *ap, t_flags *flags);

/*ft_num_add_xX*/
int		ft_addressx(va_list *ap, t_flags *flags);	
int		ft_num(va_list *ap, t_flags *flags);
int		ft_unum_hex(va_list *ap, t_flags *flags);
int		ft_perc(va_list *ap, t_flags *flags);

#endif