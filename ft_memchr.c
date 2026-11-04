/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 08:27:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 16:32:02 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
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
/*#include <string.h>
int	main(void)
{
	printf("%s", (char *)ft_memchr("saⵣii", 'b', 5));
}*/
