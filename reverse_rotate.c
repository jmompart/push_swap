/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rule_III.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmompart <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:07:28 by jmompart          #+#    #+#             */
/*   Updated: 2026/02/02 17:07:31 by jmompart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rrx(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	last->prev->next = NULL;
	last->prev = NULL;
	*stack = last;
	last->next = first;
	first->prev = last;
}

void	rra(t_stack_node **a, t_num_operations *val, t_option *opt)
{
	rrx(a);
	val->rra++;
	val->total++;
	if (opt->bench != 2)
		write(1, "rra\n", 4);
}

void	rrb(t_stack_node **b, t_num_operations *val, t_option *opt)
{
	rrx(b);
	val->rrb++;
	val->total++;
	if (opt->bench != 2)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack_node **a, t_stack_node **b,
			t_num_operations *val, t_option *opt)
{
	rrx(a);
	rrx(b);
	val->rrr++;
	val->total++;
	if (opt->bench != 2)
		write(1, "rrr\n", 4);
}
