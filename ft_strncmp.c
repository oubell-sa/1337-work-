/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 16:28:57 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:38:57 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	b;

	b = 0;
	if (s1 == s2)
		return (0);
	while (b < n)
	{
		if (s1[b] - s2[b] != 0)
			return ((unsigned char)s1[b] - (unsigned char)s2[b]);
		b++;
	}
	return (0);
}
/*#include <string.h>
int	main(void)
{
	printf("%d", ft_strncmp("had", "had", -1));
}*/
