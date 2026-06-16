/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_printf.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 17:06:51 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/14 17:07:05 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_printf(int n, int fd)
{
	long		i;
	char		c;
	int			count;

	count = 0;
	i = n;
	if (i < 0)
	{
		i = i * -1;
		count += ft_putchar_printf('-', 1);
	}
	if (i >= 10)
		count += ft_putnbr_printf(i / 10, fd);
	c = ((i % 10) + '0');
	count += ft_putchar_printf(c, 1);
	return (count);
}
