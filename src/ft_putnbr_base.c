/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 15:35:58 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/12/14 12:31:51 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

void	ft_putnbr_base(size_t number, char *base, int *i)
{
	unsigned int	lengt_base;

	lengt_base = valide_base(base);
	if (!lengt_base)
		return ;
	if (number < 0)
	{
		number *= -1;
		write(1, "-", 1);
	}
	if (number >= lengt_base)
	{
		ft_putnbr_base(number / lengt_base, base, i);
	}
	*i += 1;
	ft_putchar_fd(base[number % lengt_base], 1);
}
