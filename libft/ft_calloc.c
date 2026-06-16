/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 17:56:24 by vamaro-v          #+#    #+#             */
/*   Updated: 2025/12/23 18:12:21 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*alloc;
	char	*temp;
	size_t	i;

	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	i = 0;
	alloc = malloc(nmemb * size);
	if (!alloc)
		return (NULL);
	temp = (char *)alloc;
	while (i < (size * nmemb))
	{
		temp[i] = 0;
		i++;
	}
	return (alloc);
}
