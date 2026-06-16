/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmompart <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 15:48:00 by jmompart          #+#    #+#             */
/*   Updated: 2026/02/17 15:48:05 by jmompart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double	compute_disorder(t_stack_node *stack)
{
	int				mistakes;
	int				total_pairs;
	t_stack_node	*current;
	t_stack_node	*runner;

	mistakes = 0;
	total_pairs = 0;
	current = stack;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			total_pairs++;
			if (current->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / (double)total_pairs);
}

void	select_strategy(t_stack_node **a, t_stack_node **b,
		t_option *config, t_num_operations *ops)
{
	double	disorder;

	bench_init(ops);
	disorder = compute_disorder(*a);
	assign_final_index(*a);
	if (config->strat == STRAT_SIMPLE && disorder != 0)
		simple_sort(a, b, ops, config);
	else if (config->strat == STRAT_MEDIUM && disorder != 0)
		medium_sort(a, b, ops, config);
	else if (config->strat == STRAT_COMPLEX && disorder != 0)
		complex_sort(a, b, ops, config);
	else if (disorder != 0)
		disorder = select_adaptive_strategy(a, b, config, ops);
	if (config->bench == 1)
		bench_results(ops, disorder, config);
}

double	select_adaptive_strategy(t_stack_node **a, t_stack_node **b,
		t_option *config, t_num_operations *ops)
{
	double	disorder;
	int		size;

	size = ft_lstlength(*a);
	disorder = compute_disorder(*a);
	if ((disorder < 0.2 || size < 6) && disorder > 0)
	{
		config->strat = ADAPTATIVE_STRAT_LOW;
		low_disorder_sort(a, b, ops, config);
	}
	else if (disorder < 0.5 && disorder > 0)
	{
		config->strat = ADAPTATIVE_STRAT_MEDIUM;
		medium_sort(a, b, ops, config);
	}
	else if (disorder >= 0.5)
	{
		config->strat = ADAPTATIVE_STRAT_COMPLEX;
		complex_sort(a, b, ops, config);
	}
	return (disorder);
}

void	low_disorder_sort(t_stack_node **a,
		t_stack_node **b, t_num_operations *ops, t_option *opt)
{
	int	size;

	size = ft_lstlength(*a);
	if (size == 3)
		small_sort(a, ops, opt);
	else
		almost_sorted_fix(a, b, ops, opt);
}
