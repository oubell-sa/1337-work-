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

	b = 0;
	/*if (!dest || !src)
		return (NULL);*/
	m = (const unsigned char *)src;
	j = (unsigned char *)dest;
	if (dest == src) // questioned
		return (dest);
	while (b < n)
	{
		*j++ = *m++;
		b++;
	}
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	unsigned char	dest[] = "khorza";
	size_t	i = -1;
	printf("%s", (char *) memcpy(dest, dest, i));
	return (0);
}*/
