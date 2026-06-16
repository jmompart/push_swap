/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fprintf.c                                 :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 17:06:51 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/14 17:07:05 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fprintf.h"

int	ft_putnbr_fprintf(int n, int fd)
{
	long		i;
	char		c;
	int			count;

	count = 0;
	i = n;
	if (i < 0)
	{
		i = i * -1;
		count += ft_putchar_fprintf('-', fd);
	}
	if (i >= 10)
		count += ft_putnbr_fprintf(i / 10, fd);
	c = ((i % 10) + '0');
	count += ft_putchar_fprintf(c, fd);
	return (count);
}
