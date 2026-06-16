/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vamaro-v <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:57:58 by vamaro-v          #+#    #+#             */
/*   Updated: 2025/12/23 16:09:14 by vamaro-v         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const char	*source;
	char		*destiny;

	source = (const char *)src;
	destiny = (char *)dest;
	while (n != 0)
	{
		*destiny++ = *source++;
		n--;
	}
	return (dest);
}
