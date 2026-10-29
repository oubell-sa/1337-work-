/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 16:28:57 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/28 21:23:13 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	b;

	b = 0;
	if (!s1 || !s2)
		return 0;
	while (b < n)
	{
		if (s1[b] - s2[b] != 0)
			return ((unsigned char)s1[b] - (unsigned char)s2[b]);
		b++;
	}
	return 0;
}
#include <string.h> 
int	main()
{
	printf("%d", strncmp("had", "hbd", 3));
}
