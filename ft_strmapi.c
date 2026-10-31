/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 18:42:45 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 15:26:27 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	ft_upper(unsigned int, char);
	
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int	i;
	int	n;
	char	*ptr;

	if (!s || !f)
		return (NULL);
	//c = *(char)s; i do not know the use of it
	i = 0;
	n = ft_strlen(s);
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

