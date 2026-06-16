/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 12:20:22 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/23 10:50:09 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_init(t_num_operations *val)
{
	val->sa = 0;
	val->sb = 0;
	val->ss = 0;
	val->pa = 0;
	val->pb = 0;
	val->ra = 0;
	val->rb = 0;
	val->rr = 0;
	val->rra = 0;
	val->rrb = 0;
	val->rrr = 0;
	val->total = 0;
}

void	adaptative_print(t_option *config)
{
	if (config->strat == ADAPTATIVE_STRAT_LOW)
		ft_fprintf("[bench] strategy: Adaptive / O(n)\n");
	if (config->strat == ADAPTATIVE_STRAT_MEDIUM)
		ft_fprintf("[bench] strategy: Adaptive / O*(n√n)\n");
	if (config->strat == ADAPTATIVE_STRAT_COMPLEX)
		ft_fprintf("[bench] strategy: Adaptive / O(n*log(n))\n");
}

void	bench_results(t_num_operations *val, double disorder, t_option *config)
{
	print_disorder(disorder);
	if (config->strat == STRAT_SIMPLE)
		ft_fprintf("[bench] strategy: Simple\n");
	else if (config->strat == STRAT_MEDIUM)
		ft_fprintf("[bench] strategy: Medium\n");
	else if (config->strat == STRAT_COMPLEX)
		ft_fprintf("[bench] strategy: Complex\n");
	else
		adaptative_print(config);
	ft_fprintf("[bench] total_ops: %d\n", val->total);
	ft_fprintf("[bench] sa: %d sb: %d ss: %d ", val->sa, val->sb, val->ss);
	ft_fprintf("pa: %d pb: %d\n", val->pa, val->pb);
	ft_fprintf("[bench] ra: %d rb: %d rr: %d ", val->ra, val->rb, val->rr);
	ft_fprintf("rra: %d rrb: %d rrr: %d\n", val->rra, val->rrb, val->rrr);
}

void	print_disorder(double disorder)
{
	double	p;
	int		i;
	int		d;

	p = disorder * 100.0;
	i = (int)p;
	d = (int)((p - i) * 100);
	if (d < 0)
		d *= -1;
	if (d < 10)
		ft_fprintf("[bench] disorder: %d.0%d%%\n", i, d);
	else
		ft_fprintf("[bench] disorder: %d.%d%%\n", i, d);
}
