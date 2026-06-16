/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rule_I.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmompart <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 16:42:30 by jmompart          #+#    #+#             */
/*   Updated: 2026/02/02 16:42:36 by jmompart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sx(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*second;
	t_stack_node	*third;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	third = second->next;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	*stack = second;
}

void	sa(t_stack_node **a, t_num_operations *val, t_option *opt)
{
	sx(a);
	val->sa++;
	val->total++;
	if (opt->bench != 2)
		write(1, "sa\n", 3);
}

void	sb(t_stack_node **b, t_num_operations *val, t_option *opt)
{
	sx(b);
	val->sb++;
	val->total++;
	if (opt->bench != 2)
		write(1, "sb\n", 3);
}

void	ss(t_stack_node **a, t_stack_node **b,
			t_num_operations *val, t_option *opt)
{
	sx(a);
	sx(b);
	val->ss++;
	val->total++;
	if (opt->bench != 2)
		write(1, "ss\n", 3);
}
