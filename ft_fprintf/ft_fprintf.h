/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fprintf.h                                        :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 15:18:56 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/12 15:19:21 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_FPRINTF_H
# define FT_FPRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_fprintf(const char *str, ...);
size_t	ft_putchar_fprintf(char c, int fd);
size_t	ft_putstr_fprintf(char *s, int fd);
int		ft_putnbr_fprintf(int n, int fd);
int		ft_fprint_unsigned(unsigned int value, int fd);
int		ft_ptr_fprint(void *p, int fd);
int		ft_hex_fprint(unsigned int val, int type, int fd);

#endif
