/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:22:39 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/19 19:02:06 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"

//int	is_sep(*s, c)
size_t	c_word(char const*s, char c)
{
	size_t	w;
	size_t	i;

	i = 0;
	w = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		while (s[i + 1] != c && s[i])
			i++;
		if (s[i] == '\0')
		{
			w++;
			return (w);
		}	
		if (s[i + 1] == c)
		{
			w++;
			i++;
		}
		i++;
	}
}

char	**ft_split(char const *s, char c)
{
	char	**c;

	c = malloc(c_word(s, c) * sizeof(char *));
	if (!c)
		return (NULL);
	
int	main()
{
	printf("%zu", is_new_word("hell..hdohwd.wiohdow.woihdwoi.whdowhd", '.'));
}
