/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 08:27:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/17 10:18:28 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	char unsigned	*b;

	b = (char unsigned *)s;
	i = 0;
	if (!s)
		return (NULL);
	while (i < n)
	{
		if (b[i] == (unsigned char)c)
			return (&b[i]);
		i++;
	}
	return (NULL);
}
int	main()
{
	printf("%s", (char *)ft_memchr(NULL, 'd', 0));
}
