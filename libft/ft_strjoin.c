/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 11:58:31 by vamaro-v          #+#    #+#             */
/*   Updated: 2026/01/03 12:08:05 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	int		s1len;
	int		total;
	int		i;

	i = 0;
	s1len = ft_strlen(s1);
	total = s1len + ft_strlen(s2);
	str = malloc(sizeof(char) * (total) + 1);
	if (!str)
		return (NULL);
	while (i < (total))
	{
		if (i < s1len)
			str[i] = s1[i];
		else
			str[i] = s2[i - s1len];
		i++;
	}
	str[i] = '\0';
	return (str);
}
