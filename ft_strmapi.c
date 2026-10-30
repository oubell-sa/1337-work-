/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 18:42:45 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:12:04 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdlib.h"

char	ft_upper(unsigned int, char)
{
	
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int	i;
	int	n;
	char	*ptr;

	c = (char)s;
	i = 0;
	n = ft_strlen(s);
	if (!s || !f)
		return (NULL);
	ptr = malloc(n * (sizeof(char)) + 1);
	if (!ptr)
		return (NULL);
	while (s[i])
	{
		ptr[i] = f(i, s[i]);
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

/*char  *f

return (str arr)

char  f
return (c)

g (char (*f)())   char f()
			return (c)    
g  (char *(*f)())    char *f()          g(*(*f)) ===> *f ====> ptr ===> adress
			return (str, arr... )	
*/

