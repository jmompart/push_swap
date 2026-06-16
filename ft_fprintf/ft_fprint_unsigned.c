/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fprint_unsigned.c                                :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 12:13:38 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/19 12:20:50 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fprintf.h"

int	ft_fprint_unsigned(unsigned int value, int fd)
{
	unsigned int	n;
	char			c;
	int				count;

	n = value;
	count = 0;
	if (n >= 10)
		count += ft_fprint_unsigned((n / 10), fd);
	c = ((n % 10) + '0');
	count += ft_putchar_fprintf(c, fd);
	return (count);
}
