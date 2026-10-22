/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 09:16:17 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/15 10:20:16 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	b;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	b = 0;
	while (b < n)
	{
		*ptr = (unsigned char)c;
		b++;
		ptr++;
	}
	return s;
}
/* #include <stdio.h>
int	main()
{
	char	tab[] = "ssssh";
	ft_memset(tab, 'j', 3);
	printf("%s", tab);
	return 0;
}*/
