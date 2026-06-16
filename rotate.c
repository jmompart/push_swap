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

static void	rx(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	(*stack)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
}

void	ra(t_stack_node **a, t_num_operations *val, t_option *opt)
{
	rx(a);
	val->ra++;
	val->total++;
	if (opt->bench != 2)
		write(1, "ra\n", 3);
}

void	rb(t_stack_node **b, t_num_operations *val, t_option *opt)
{
	rx(b);
	val->rb++;
	val->total++;
	if (opt->bench != 2)
		write(1, "rb\n", 3);
}

void	rr(t_stack_node **a, t_stack_node **b,
		t_num_operations *val, t_option *opt)
{
	rx(a);
	rx(b);
	val->rr++;
	val->total++;
	if (opt->bench != 2)
		write(1, "rr\n", 3);
}
