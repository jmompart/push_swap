/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 18:47:15 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/13 18:51:40 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putchar_printf(char c, int fd)
{
	return (write(fd, &c, 1));
}

size_t	ft_putstr_printf(char *s, int fd)
{
	size_t	i;

	i = 0;
	if (!s)
		return (write(fd, "(null)", 6));
	while (s[i])
	{
		i += ft_putchar_printf(s[i], fd);
	}
	return (i);
}
