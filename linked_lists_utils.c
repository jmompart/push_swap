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

t_stack_node	*ft_find_last_node(t_stack_node *stack)
{
	t_stack_node	*current;

	if (!stack)
		return (NULL);
	current = stack;
	while (current->next != NULL)
	{
		current = current->next;
	}
	return (current);
}

int	ft_lstlength(t_stack_node *stack)
{
	t_stack_node	*current;
	int				i;

	if (!stack)
		return (0);
	current = stack;
	i = 0;
	while (current)
	{
		current->current_node = i;
		current = current->next;
		i++;
	}
	return (i);
}

int	ft_stack_add_back(t_stack_node **stack, int value)
{
	t_stack_node	*last_node;
	t_stack_node	*new_node;

	if (stack == NULL)
		return (-1);
	new_node = malloc(sizeof(t_stack_node));
	if (!new_node)
		return (-1);
	new_node->value = value;
	new_node->next = NULL;
	if (!(*stack))
	{
		*stack = new_node;
		new_node->prev = NULL;
	}
	else
	{
		last_node = ft_find_last_node(*stack);
		last_node->next = new_node;
		new_node->prev = last_node;
	}
	return (1);
}

//busca la posicion del nodo con el valor mas petit
void	ft_free_stack(t_stack_node **stack)
{
	t_stack_node	*tmp;

	if (!stack || !*stack)
		return ;
	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
	*stack = NULL;
}

int	ft_no_doubles(t_stack_node *stack)
{
	t_stack_node	*current;
	t_stack_node	*temp;

	current = stack;
	while (current)
	{
		temp = current->next;
		while (temp)
		{
			if (current->value == temp->value)
				return (-1);
			temp = temp->next;
		}
		current = current->next;
	}
	return (1);
}
