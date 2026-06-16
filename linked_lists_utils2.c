/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_lists_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <vamaro-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 14:55:20 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/13 14:55:41 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	exists_in_chunk(t_stack_node *a, int chunk_max)
{
	while (a)
	{
		if (a->final_index <= chunk_max)
			return (1);
		a = a->next;
	}
	return (0);
}

void	push_back_sorted(t_stack_node **a, t_stack_node **b,
	t_num_operations *ops, t_option *opt)
{
	t_stack_node	*tmp;
	t_stack_node	*max;
	int				size;

	while (*b)
	{
		size = ft_lstlength(*b);
		tmp = *b;
		max = tmp;
		while (tmp)
		{
			if (tmp->final_index > max->final_index)
				max = tmp;
			tmp = tmp->next;
		}
		if (max->current_node <= size / 2)
			while (*b != max)
				rb(b, ops, opt);
		else
			while (*b != max)
				rrb(b, ops, opt);
		pa(a, b, ops, opt);
	}
}

void	assign_final_index(t_stack_node *stack)
{
	t_stack_node	*i;
	t_stack_node	*j;
	int				idx;

	i = stack;
	while (i)
	{
		idx = 0;
		j = stack;
		while (j)
		{
			if (i->value > j->value)
				idx++;
			j = j->next;
		}
		i->final_index = idx;
		i = i->next;
	}
}

//busca la posicion del nodo con el valor mas petit
t_stack_node	*ft_lstminnode(t_stack_node *stack)
{
	t_stack_node	*current;
	t_stack_node	*min_node;

	if (!stack)
		return (NULL);
	current = stack;
	min_node = current;
	while (current)
	{
		if (min_node->value > current->value)
			min_node = current;
		current = current->next;
	}
	return (min_node);
}
