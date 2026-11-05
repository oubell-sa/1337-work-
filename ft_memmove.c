/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:15:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:32 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*p;
	const unsigned char	*b;

	if ((n == 0) && (!dest || !src))
		return (dest);
	if (dest == NULL || !src)
		return (NULL);
	p = (unsigned char *)dest;
	b = (const unsigned char *)src;
	if (p < b)
	{
		ft_memcpy(dest, src, n);
	}
	else
	{
		while (n > 0)
		{
			p[n - 1] = b[n - 1];
			n--;
		}
	}
	return ((void *)p);
}
