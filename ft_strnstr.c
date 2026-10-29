/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 13:08:33 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/28 21:39:54 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!big || !little)
		return (NULL);
	if (little[0] == '\0')
		return ((char *)big);
	while (j < len && big[j])
	{
		i = 0;
		while (j + i < len && big[j+i] == little[i] && little[i])
		{
			i++;
		}
		if (!little[i])
			return ((char *)&big[j]);
		j++;
	}
	return (NULL);
}
/*int	main()
{
	printf("%s", ft_strnstr("saiijiid", "bd", 8));
}*/
