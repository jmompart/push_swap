/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rule_II.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmompart <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:07:13 by jmompart          #+#    #+#             */
/*   Updated: 2026/02/02 17:07:17 by jmompart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	px(t_stack_node **stack_sub, t_stack_node **stack_add)
{
	t_stack_node	*node;

	if (!stack_sub || !*stack_sub)
		return ;
	node = *stack_sub;
	*stack_sub = node->next;
	if (*stack_sub)
		(*stack_sub)->prev = NULL;
	node->next = *stack_add;
	if (*stack_add)
		(*stack_add)->prev = node;
	node->prev = NULL;
	*stack_add = node;
}

void	pa(t_stack_node **a, t_stack_node **b,
			t_num_operations *val, t_option *opt)
{
	px(b, a);
	val->pa++;
	val->total++;
	if (opt->bench != 2)
		write (1, "pa\n", 3);
}

void	pb(t_stack_node **a, t_stack_node **b,
			t_num_operations *val, t_option *opt)
{
	px(a, b);
	val->pa++;
	val->total++;
	if (opt->bench != 2)
		write (1, "pb\n", 3);
}
