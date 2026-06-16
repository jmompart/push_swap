/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:06:17 by vamaro-v          #+#    #+#             */
/*   Updated: 2025/12/30 15:55:30 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count_num(long n)
{
	int	count;

	count = 0;
	if (n != 0)
	{
		if (n < 0)
		{
			count++;
			n = n * -1;
		}
		while (n > 0)
		{
			n = n / 10;
			count++;
		}
	}
	else
		count = 1;
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	nb;
	int		len;

	len = count_num(n);
	nb = n;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb == 0)
		str[0] = '0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		len--;
		str[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (str);
}
/*
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

int main(void)
{
    int test_values[] = {0, 5, -5, 12345, -12345, INT_MAX, INT_MIN};
    size_t n_tests = sizeof(test_values) / sizeof(test_values[0]);
    
    for (size_t i = 0; i < n_tests; i++)
    {
        char *str = ft_itoa(test_values[i]);
        if (!str)
        {
            printf("ft_itoa(%d) -> NULL (malloc failed)\n", test_values[i]);
            continue;
        }
        printf("ft_itoa(%d) -> \"%s\"\n", test_values[i], str);
        free(str);  // liberar memoria
    }

    return 0;
}*/
