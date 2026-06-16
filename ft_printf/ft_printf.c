/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:59:16 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/12 17:37:47 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	format(char const *str, va_list args)
{
	if (*str == '%')
		return (ft_putchar_printf('%', 1));
	else if (*str == 'c')
		return (ft_putchar_printf(va_arg(args, int), 1));
	else if (*str == 's')
		return (ft_putstr_printf(va_arg(args, char *), 1));
	else if (*str == 'p')
		return (ft_ptr_print((void *)va_arg(args, void *), 1));
	else if (*str == 'i' || *str == 'd')
		return (ft_putnbr_printf(va_arg(args, int), 1));
	else if (*str == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int), 1));
	else if (*str == 'x')
		return (ft_hex_print(va_arg(args, unsigned int), 1, 1));
	else if (*str == 'X')
		return (ft_hex_print(va_arg(args, unsigned int), 2, 1));
	else if (*str == '\n')
		return (ft_putstr_printf("%\n", 1));
	return (-1);
}

int	ft_printf(char const *str, ...)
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
			i += ft_putchar_printf(*str, 1);
		}
		str++;
	}
	va_end(args);
	return (i);
}
