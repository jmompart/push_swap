/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <vamaro-v@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 14:58:50 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/02/13 15:00:26 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	countstrings(char const *s1, char c)
{
	int	i;
	int	count;
	int	trigger;

	i = 0;
	trigger = 0;
	count = 0;
	if (s1[0] == '\0')
		return (0);
	while (s1[i] != '\0')
	{
		if ((s1[i] != c) && (trigger == 0))
		{
			trigger = 1;
			count++;
		}
		else if ((s1[i] == c))
		{
			trigger = 0;
		}
		i++;
	}
	return (count);
}

int	countchars(char const *s, char c, int pos)
{
	int	size;

	size = 0;
	while (s[pos + size] != c && s[pos + size] != '\0')
	{
		size++;
	}
	return (size);
}

static void	*ft_free_split(char **dst, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(dst[i]);
		i++;
	}
	free(dst);
	return (NULL);
}

static char	**fill(char const *s, char **dst, char c, int strings)
{
	int	i;
	int	count;
	int	k;

	i = 0;
	count = 0;
	while (s[i] && count < strings)
	{
		k = 0;
		while (s[i] == c)
			i++;
		dst[count] = (char *)malloc(sizeof(char) * ((countchars(s, c, i) + 1)));
		if (!dst[count])
			return (ft_free_split(dst, count));
		while (s[i] != c && s[i] != '\0')
		{
			dst[count][k] = s[i];
			k++;
			i++;
		}
		dst[count][k] = '\0';
		count++;
	}
	dst[count] = NULL;
	return (dst);
}

char	**ft_split(char const *s, char c)
{
	int			strings;
	char		**dst;

	if (!s)
		return (NULL);
	strings = countstrings(s, c);
	dst = (char **)malloc(sizeof(char *) * (strings + 1));
	if (!dst)
		return (NULL);
	dst = fill(s, dst, c, strings);
	return (dst);
}
