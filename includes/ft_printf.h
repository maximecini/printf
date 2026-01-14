/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 15:41:13 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/11/26 13:28:18 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include "../libft/libft.h"
# include <bsd/string.h>
# include <ctype.h>
# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>

/*******************************/
/*         DEF FORMAT          */
/*******************************/
# define CHAR 'c'
# define STRING 's'
# define DECIMAL 'd'
# define INTEGER 'i'
# define U_INTEGER 'u'
# define HEX_LOWER_ 'x'
# define HEX_UPP 'X'
# define POINTER 'p'
# define PERCENT '%'
/*******************************/
/*         base        */
/*******************************/
# define BASE_HEX "0123456789abcdef"
# define BASE_HEX_UPP "0123456789ABCDEF"
# define BASE_DEC "0123456789"

int				ft_printf(const char *format, ...);
void			ft_putnbr(int nb, int *i);
unsigned int	valide_base(char *base);
void			ft_putnbr_base(size_t number, char *base, int *i);
int				ft_display_string(void *str, void (*f)(char *, int));
int				ft_display_base(size_t number, char *str, void (*f)(size_t,
						char *, int *));
int				ft_display_uint(int number, void (*f)(int, int *i));

#endif