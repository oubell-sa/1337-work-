/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:22:39 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 14:56:38 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdio.h"

/*int	allo(char **v, int position, int len)
{
	int	i;

	v[position] = malloc((len + 1) * sizeof(char));//allocating the sub pointer
	i = 0;
	if (v[position] == NULL)//making sure our allocation is safe
	{
		while (i < position)
		{
			free (v[i]);
			i++;
		}
		free (v);
		return (0);
	}
	return (1);//allocating went fine
}

int	m_allo_copy(char **v, char const *s, char sep)
{
	int	position;//the position of the pointer of first degree (v[0.1.2.])
	int	i;
	int	len;
	int	start;//start of copying

	i = 0;
	position = 0;
	while (s[i])
	{
		len = 0;
		while (s[i + 1] != sep && s[i + 1])
		{
			len++;
			i++;
		}
		if (s[i + 1] == sep)
			i++;
		if (!s[i + 1])
			len++;
		i++;
		start = i - len;
		if (len)
		{
			if(!allo(v, position, len))
				return 0;
			else
			{
				ft_strlcpy(v[position], &s[start], len + 1);
				position++:
			}

		}
	}
	return (1);
}

size_t	c_words(char const*s, char c)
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
	return (w);
}

char	**ft_split(char const *s, char c)
{
	char	**v;
	size_t	words;

	words = c_words(s, c);// an algoritme to count words
	v = malloc((words + 1) * sizeof(char *));
	if (!v)
		return (NULL);
	v[words] = NULL;//nulling the last spot at c[words]
	if (!m_allo_copy(v, s, c))
		return (NULL);
	return (v);
}
int	main()
{
	printf("%zu", c_word("hell.bhdohwdbwiohdowbwoihdwoibwhdowhd", 'b'));
}
*/