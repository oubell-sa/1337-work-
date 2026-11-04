/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 18:43:45 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:39:25 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int     ft_end(char const *s1, char const *set)
{
        int j = 0;
        int k = 0;

        if (!s1[0])
            return -1;
	j = ft_strlen(s1) - 1;
	while (j >= 0 )
	{
		k = 0;
		while (s1[j] != set[k] && set[k])
			k++;
		if (!set[k])
		{
			break ;
		}
		else
			j--;
	}
	return (j);
}
int     ft_start(char const *s1, char const *set)
{
        int i = 0;
        int k = 0;

        while (s1[i])
        {
                k = 0;
                while (s1[i] != set[k] && set[k])
                        k++;
                if (!set[k])
                        break;
                else
                        i++;
        }
        return i;
}
char *ft_strtrim(char const *s1, char const *set)
{
	int 	i;
	int	j;
	char	*ptr;

	i = 0;
	if (!s1)
		return (NULL);
	i = ft_start(s1, set);
	j = ft_end(s1, set);
	if (i + j < 0 || j < i || j == -1)
	{
		ptr = malloc(1);
		if (!ptr)
			return (NULL);
		ptr[0] = '\0';
	}
	else
		ptr = ft_substr(s1, i, j - i + 1);
	return (ptr);
}
/*int	main()
{
	printf(":%s:", ft_strtrim("vvvvvvv", NULL));
}*/
