/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 17:22:42 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/14 17:34:11 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fprintf.h"

static int	hex(unsigned long val, int fd, const char *str)
{
	unsigned long	n;
	char			box[16];
	int				i;
	int				count;

	count = 0;
	n = val;
	i = 0;
	while (n > 0)
	{
		box[i] = str[n % 16];
		n = n / 16;
		i++;
	}
	if (i == 0)
		box[i++] = '0';
	while (i > 0)
	{
		count += ft_putchar_fprintf(box[--i], fd);
	}
	return (count);
}

int	ft_ptr_fprint(void *p, int fd)
{
	unsigned long	ptr;

	ptr = (unsigned long)p;
	if (!ptr)
		return (ft_putstr_fprintf("(nil)", fd));
	write (fd, "0x", 2);
	return (2 + hex(ptr, fd, "0123456789abcdef"));
}

int	ft_hex_fprint(unsigned int val, int type, int fd)
{
	if (type == 1)
	{
		return (hex(val, fd, "0123456789abcdef"));
	}
	else if (type == 2)
	{
		return (hex(val, fd, "0123456789ABCDEF"));
	}
	return (0);
}
