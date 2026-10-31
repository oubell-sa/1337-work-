/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 12:27:27 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 16:20:29 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;
	size_t	m;

	if (size != 0 && nmemb  > SIZE_MAX / size)
		return (NULL);
	if (nmemb == 0 || size == 0)
	{
		nmemb = 1;
		size = 1;
	}
	m = nmemb * size;
	p = malloc(m);
	if (p == NULL)
		return (NULL);
	ft_memset(p, 0, m);
	return (p);
}
/*int	main()
{
	/*int	*p;
	p = ft_calloc(1844674407370955161, 100);
	//int	i = 0;
	printf("%p\n", p);
	free (p);
	//int     *c;

    c = calloc(0, 0);
    printf("%p", c);
	free (p);
	while (i < 4)
	{
		printf("%d",p[i]);
		i++;
	}
	return 0;
	size_t	g = 1844674407370955161 * 100;
	printf("%zu", g);
}*/
