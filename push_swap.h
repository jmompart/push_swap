/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <vamaro-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:13:52 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/02 17:23:15 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include "ft_printf/ft_printf.h"
# include "ft_fprintf/ft_fprintf.h"
# include "libft/libft.h"
# include <stdio.h>
# include <stdlib.h>

typedef struct s_stack_node
{
	int					value;
	int					current_node;
	int					final_index;
	struct s_stack_node	*target_node;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}		t_stack_node;

typedef struct s_num_operations
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}		t_num_operations;

typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE,
	ADAPTATIVE_STRAT_LOW,
	ADAPTATIVE_STRAT_MEDIUM,
	ADAPTATIVE_STRAT_COMPLEX,
	EMPTY
}		t_strategy;

typedef struct s_options
{
	t_strategy	strat;
	int			bench;
	int			split;
}		t_option;
//bench
void			bench_init(t_num_operations *val);
//string_checker
char			**string_checker(char **string, int argc, t_option *opt);
void			ft_free(char **str, int split);
int				ft_strcmp(const char *s1, const char *s2);
//linked lists
char			**ft_split(char const *s, char c);
int				stack_init(t_stack_node **stack, char **argv);
int				get_max_bits(int size);
//linked lists utils
t_stack_node	*ft_find_last_node(t_stack_node *stack);
int				ft_lstlength(t_stack_node *stack);
int				ft_stack_add_back(t_stack_node **stack, int value);
void			ft_free_stack(t_stack_node **stack);
int				ft_no_doubles(t_stack_node *stack);
//disorder.c
void			select_strategy(t_stack_node **a,
					t_stack_node **b, t_option *config,
					t_num_operations *ops);
double			select_adaptive_strategy(t_stack_node **a,
					t_stack_node **b, t_option *config, t_num_operations *ops);
//bench.c
void			bench_init(t_num_operations *val);
void			bench_results(t_num_operations *val,
					double disorder, t_option *config);
void			print_disorder(double disorder);
//algorithms
void			low_disorder_sort(t_stack_node **a,
					t_stack_node **b, t_num_operations *ops, t_option *opt);
void			simple_sort(t_stack_node **a, t_stack_node **b,
					t_num_operations *ops, t_option *opt);
void			complex_sort(t_stack_node **a, t_stack_node **b,
					t_num_operations *ops, t_option *opt);
void			medium_sort(t_stack_node **a, t_stack_node **b,
					t_num_operations *ops, t_option *opt);
void			small_sort(t_stack_node **a, t_num_operations *ops,
					t_option *opt);
void			almost_sorted_fix(t_stack_node **a,
					t_stack_node **b, t_num_operations *ops, t_option *opt);
//linked lists utils 2
int				exists_in_chunk(t_stack_node *a, int chunk_max);
void			push_back_sorted(t_stack_node **a,
					t_stack_node **b, t_num_operations *ops, t_option *opt);
void			assign_final_index(t_stack_node *stack);
t_stack_node	*ft_lstminnode(t_stack_node *stack);
//comandos
void			sa(t_stack_node **a, t_num_operations *val, t_option *opt);
void			sb(t_stack_node **b, t_num_operations *val, t_option *opt);
void			ss(t_stack_node **a, t_stack_node **b,
					t_num_operations *val, t_option *opt);
void			pa(t_stack_node **a, t_stack_node **b,
					t_num_operations *val, t_option *opt);
void			pb(t_stack_node **a, t_stack_node **b,
					t_num_operations *val, t_option *opt);
void			ra(t_stack_node **a, t_num_operations *val, t_option *opt);
void			rb(t_stack_node **b, t_num_operations *val, t_option *opt);
void			rr(t_stack_node **a, t_stack_node **b,
					t_num_operations *val, t_option *opt);
void			rra(t_stack_node **a, t_num_operations *val, t_option *opt);
void			rrb(t_stack_node **b, t_num_operations *val, t_option *opt);
void			rrr(t_stack_node **a, t_stack_node **b,
					t_num_operations *val, t_option *opt);

#endif
