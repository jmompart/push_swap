/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 16:47:13 by vamaro-v          #+#    #+#             */
/*   Updated: 2025/12/23 17:53:06 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	total;

	i = 0;
	total = 0;
	sign = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+' || nptr [i] == '-')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	if (nptr[i] == '+' || nptr [i] == '-')
		return (0);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		total = (total * 10) + (nptr[i] - 48);
		i++;
	}
	return (total * sign);
}
/*
int	main(void)
{
	char *str = "-1";
	printf("%d\n", ft_atoi(str));
	str = "---42";
	printf("%d\n", ft_atoi(str));
	str = "+42";
	printf("%d\n", ft_atoi(str));
}*/
