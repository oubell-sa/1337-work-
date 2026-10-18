/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 17:48:56 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/18 18:40:12 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_allo;
	char	*p;

	i = 0;
	if (s == NULL)
		return NULL;
	s_allo = start + len;
	p = malloc(s_allo * sizeof(char) + 1);
	if (p == NULL)
		return (NULL);
	while (i < s_allo)
	{
		p[i] = s[start];
		i++;
		start++;
	}
	p[i] = '\0';
	return (p);
}
int	main()
{
	printf("%s", ft_substr("hy saiid", 3, 20));
}
