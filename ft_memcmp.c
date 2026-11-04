/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 21:28:57 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:29 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*p;
	const unsigned char	*b;

	if (n == 0)
		return (0);
	i = 0;
	p = (const unsigned char *)s1;
	b = (const unsigned char *)s2;
	if (p == b)
		return (0);
	while (i < n - 1 && p[i] == b[i])
		i++;
	return (p[i] - b[i]);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("%d\n", ft_memcmp("sss", "sss", -1));
	printf("%d", memcmp("sss", "sss", -1));
}*/
