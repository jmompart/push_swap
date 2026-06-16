/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 15:18:56 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/12 15:19:21 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *str, ...);
size_t	ft_putchar_printf(char c, int fd);
size_t	ft_putstr_printf(char *s, int fd);
int		ft_putnbr_printf(int n, int fd);
int		ft_print_unsigned(unsigned int value, int fd);
int		ft_ptr_print(void *p, int fd);
int		ft_hex_print(unsigned int val, int type, int fd);

#endif
