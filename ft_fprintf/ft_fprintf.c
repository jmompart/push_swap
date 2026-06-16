/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fprintf.c                                        :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:59:16 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/12 17:37:47 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_fprintf.h"

static size_t	format(char const *str, va_list args)
{
	if (*str == '%')
		return (ft_putchar_fprintf('%', 2));
	else if (*str == 'c')
		return (ft_putchar_fprintf(va_arg(args, int), 2));
	else if (*str == 's')
		return (ft_putstr_fprintf(va_arg(args, char *), 2));
	else if (*str == 'p')
		return (ft_ptr_fprint((void *)va_arg(args, void *), 2));
	else if (*str == 'i' || *str == 'd')
		return (ft_putnbr_fprintf(va_arg(args, int), 2));
	else if (*str == 'u')
		return (ft_fprint_unsigned(va_arg(args, unsigned int), 2));
	else if (*str == 'x')
		return (ft_hex_fprint(va_arg(args, unsigned int), 1, 2));
	else if (*str == 'X')
		return (ft_hex_fprint(va_arg(args, unsigned int), 2, 2));
	else if (*str == '\n')
		return (ft_putstr_fprintf("%\n", 2));
	return (-1);
}

int	ft_fprintf(char const *str, ...)
{
	va_list	args;
	size_t	i;

	if (!(str))
		return (-1);
	i = 0;
	va_start(args, str);
	while (*str != '\0')
	{
		if (*str == '%')
		{
			str++;
			i += format(str, args);
		}
		else
		{
			i += ft_putchar_fprintf(*str, 2);
		}
		str++;
	}
	va_end(args);
	return (i);
}
