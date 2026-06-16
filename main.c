/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <vamaro-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:12:27 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/02 17:13:09 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_stack_node		*a;
	t_stack_node		*b;
	t_num_operations	num;
	t_option			option;
	char				**string;

	a = NULL;
	b = NULL;
	if (argc == 1)
		return (1);
	string = string_checker(argv, argc, &option);
	if (!string)
		return (write(2, "Error\n", 6));
	if (stack_init(&a, string) == -1)
	{
		write(2, "Error\n", 6);
		ft_free_stack(&a);
		return (1);
	}
	bench_init(&num);
	select_strategy(&a, &b, &option, &num);
	ft_free_stack(&a);
	ft_free(string, option.split);
	return (0);
}
