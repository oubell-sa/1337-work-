/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:27:12 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:43:43 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				b;
	const unsigned char	*m;
	unsigned char		*j;

	if ((n == 0) && (!dest || !src))
		return (dest);
	if (dest == src)
		return (dest);
	if (!dest || !src)
		return (NULL);
	b = 0;
	m = (const unsigned char *)src;
	j = (unsigned char *)dest;
	while (b < n)
	{
		*j++ = *m++;
		b++;
	}
	return ((void *)j);
}
