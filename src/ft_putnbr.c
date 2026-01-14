/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 13:27:23 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/12/14 12:31:52 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static int	ft_int_isdigit(int n)
{
	return (n >= 0 && n <= 9);
}

static char	ft_todigits(int n)
{
	if (ft_int_isdigit(n))
		return (n + '0');
	return (0);
}

void	ft_putnbr(int nb, int *i)
{
	long	number;

	number = nb;
	if (number < 0)
	{
		*i += 1;
		number *= -1;
		write(1, "-", 1);
	}
	if (number > 9)
	{
		ft_putnbr(number / 10, i);
	}
	*i += 1;
	ft_putchar_fd(ft_todigits(number % 10), 1);
}
