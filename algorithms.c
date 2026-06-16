/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmompart <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 14:22:12 by jmompart          #+#    #+#             */
/*   Updated: 2026/02/18 14:23:15 by jmompart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_sort(t_stack_node **a, t_num_operations *ops, t_option *opt)
{
	int	first;
	int	second;
	int	third;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	first = (*a)->final_index;
	second = (*a)->next->final_index;
	third = (*a)->next->next->final_index;
	if (first > second && first < third)
		sa(a, ops, opt);
	else if (first > second && second > third)
	{
		sa(a, ops, opt);
		rra(a, ops, opt);
	}
	else if (first > third && second < third)
		ra(a, ops, opt);
	else if (first < second && first < third && second > third)
	{
		sa(a, ops, opt);
		ra(a, ops, opt);
	}
	else if (first < second && first > third)
		rra(a, ops, opt);
}

void	almost_sorted_fix(t_stack_node **a,
		t_stack_node **b, t_num_operations *ops, t_option *opt)
{
	t_stack_node	*min;
	t_stack_node	*tmp;
	int				size;
	int				pos;

	if (!a || !*a || !(*a)->next)
		return ;
	size = ft_lstlength(*a);
	while (size > 1 && *a)
	{
		min = ft_lstminnode(*a);
		tmp = *a;
		pos = 0;
		while (tmp && tmp != min)
		{
			tmp = tmp->next;
			pos++;
		}
		while (*a != min)
			ra(a, ops, opt);
		pb(a, b, ops, opt);
		size--;
	}
	while (b && *b)
		pa(a, b, ops, opt);
}

//Seleccion Sort
void	simple_sort(t_stack_node **a, t_stack_node **b,
			t_num_operations *ops, t_option *opt)
{
	t_stack_node	*min_node;
	t_stack_node	*current;
	int				distance;

	while (*a != NULL)
	{
		min_node = ft_lstminnode(*a);
		distance = 0;
		current = *a;
		while (current && current != min_node)
		{
			distance++;
			current = current->next;
		}
		if (distance <= ft_lstlength(*a) / 2)
			while (*a != min_node)
				ra(a, ops, opt);
		else
			while (*a != min_node)
				rra(a, ops, opt);
		pb(a, b, ops, opt);
	}
	while (*b != NULL)
		pa(a, b, ops, opt);
}

//chunk sort
void	medium_sort(t_stack_node **a, t_stack_node **b,
			t_num_operations *ops, t_option *opt)
{
	int	size;
	int	chunk_size;
	int	chunk_max;

	size = ft_lstlength(*a);
	chunk_size = ft_sqrt(size);
	chunk_max = chunk_size - 1;
	while (*a)
	{
		if ((*a)->final_index <= chunk_max)
		{
			pb(a, b, ops, opt);
			if (*b && (*b)->final_index < chunk_max - (chunk_size / 2))
				rb(b, ops, opt);
		}
		else
			ra(a, ops, opt);
		if (!exists_in_chunk(*a, chunk_max))
			chunk_max += chunk_size;
	}
	push_back_sorted(a, b, ops, opt);
}

//radix sort (LSD)
void	complex_sort(t_stack_node **a, t_stack_node **b,
			t_num_operations *ops, t_option *opt)
{
	int	size;
	int	max_bits;
	int	i;
	int	j;

	size = ft_lstlength(*a);
	max_bits = get_max_bits(size);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*a)->final_index >> i) & 1) == 1)
				ra(a, ops, opt);
			else
				pb(a, b, ops, opt);
			j++;
		}
		while (*b)
			pa(a, b, ops, opt);
		i++;
	}
}
