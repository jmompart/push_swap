/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <vamaro-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:38:05 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/23 10:56:46 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi_swap(const char *nptr, int *val)
{
	long	num;
	int		sign;

	num = 0;
	sign = 1;
	if (!*nptr)
		return (-1);
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			sign = -sign;
		nptr++;
	}
	if (!nptr)
		return (-1);
	while (*nptr)
	{
		if (*nptr < '0' || *nptr > '9')
			return (-1);
		num = num * 10 + (*nptr - '0');
		if ((sign == 1 && num > 2147483647) || (sign == -1 && num > 2147483648))
			return (-1);
		nptr++;
	}
	return (*val = (int)(num * sign), 1);
}

int	stack_init(t_stack_node **stack, char **argv)
{
	int	i;
	int	val;

	i = 0;
	if (!stack || !*argv[i])
		return (-1);
	while (argv[i])
	{
		if (ft_atoi_swap(argv[i], &val) == -1)
			return (-1);
		if (ft_stack_add_back(stack, val) == -1)
			return (-1);
		i++;
	}
	if (ft_no_doubles(*stack) == -1)
		return (-1);
	return (1);
}

int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}
