/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:27:12 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/22 13:31:38 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t	b;
	const unsigned char	*m;
	unsigned char	*j;

	b = 0;
	if (!dst || !src)
		return NULL;
	m = (const unsigned char *)src;
	j = (unsigned char *)dst;
	while (b < n)
	{
		*j++ = *m++;
		b++;
	}
	return dst;
}
int	main()
{
	//char	src[] = "saiid";
	char	dst[10];
	ft_memcpy(dst, NULL, 5);
	printf("%s", dst);
}
