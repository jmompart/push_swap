/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 13:26:02 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/03 13:27:37 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	trimguess(char const *str, char a);

int	trimguess(char const *str, char a)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == a)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	upper;
	size_t	lower;
	char	*str;

	if (!s1 || !set)
		return (NULL);
	lower = 0;
	upper = ft_strlen(s1);
	while (s1[lower] && trimguess(set, s1[lower]))
		lower++;
	while (upper > lower && trimguess(set, s1[upper - 1]))
		upper--;
	str = malloc(sizeof(char) * (upper - lower + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < (upper - lower))
	{
		str[i] = s1[i + lower];
		i++;
	}
	str[i] = '\0';
	return (str);
}
