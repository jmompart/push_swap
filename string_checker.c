/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string_checker.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 13:06:18 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/20 13:06:24 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free(char **str, int split)
{
	int	i;

	if (!str || !split)
		return ;
	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	if (!s1 && !s2)
		return (0);
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	flag_checker(char **argv, int argc, t_option *opt)
{
	int	i;

	i = 1;
	while (i < argc && i <= 3 && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!ft_strcmp(argv[i], "--simple") && opt->strat == EMPTY)
			opt->strat = STRAT_SIMPLE;
		else if (!ft_strcmp(argv[i], "--medium") && opt->strat == EMPTY)
			opt->strat = STRAT_MEDIUM;
		else if (!ft_strcmp(argv[i], "--complex") && opt->strat == EMPTY)
			opt->strat = STRAT_COMPLEX;
		else if (!ft_strcmp(argv[i], "--adaptive") && opt->strat == EMPTY)
			opt->strat = STRAT_ADAPTIVE;
		else if (!ft_strcmp(argv[i], "--bench") && opt->bench == 0)
			opt->bench = 1;
		else
			return (-1);
		i++;
	}
	if (opt->strat == EMPTY)
		opt->strat = STRAT_ADAPTIVE;
	return (i);
}

static void	option_init(t_option *opt)
{
	opt->strat = EMPTY;
	opt->bench = 0;
	opt->split = 0;
}

char	**string_checker(char **string, int argc, t_option *opt)
{
	int	start;

	option_init(opt);
	start = flag_checker(string, argc, opt);
	if (start == -1 || start >= argc)
		return (NULL);
	if (argc - start == 1)
	{
		opt->split = 1;
		return (ft_split(string[argc - 1], ' '));
	}
	return (string + start);
}
