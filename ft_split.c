/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_splitt.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:47:11 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:37:14 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "libft.h"

int     allo(char **v, int position, int len)
{
        int     i;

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

int     m_allo_copy(char **v, char const *s, char sep)
{
        int     position;//the position of the pointer of first degree (v[0.1.2.])
        int     i;
        int     len;
        int     start;

        i = 0;
        position = 0;
        while (s[i])
        {
                len = 0;
                while (s[i] == sep)
                    i++;
                start = i;
                while (s[i] != sep && s[i])
                    {
                        len++;
                        i++;
                    }
                if (len)
                {
                    if(!allo(v, position, len))
                            return 0;
                    else 
                        ft_strlcpy(v[position], &s[start], len + 1);
                    position++;
                }
        }
        v[position] = NULL;//nulling the last spot at c[words]
        return (1);
}

size_t  c_words(char const *s, char c)
{
        size_t  w;
        size_t  i;

        i = 0;
        w = 0;
        if (!s)
                return (0);
        while (s[i])
        {
                while (s[i] == c)
                    i++;
                if (s[i])
                {
                    w++;
                    while (s[i] != c)
                    i++;
                }
                
        }
        return (w);
}

char    **ft_split(char const *s, char c)
{
        char    **v;
        size_t  words;

        words = c_words(s, c);// an algoritme to count words
        v = malloc((words + 1) * sizeof(char *));
        if (!v)
                return (NULL);
        if (!m_allo_copy(v, s, c))
                return (NULL);
        return (v);
}
/*int main(void)
{
    char **result;
    size_t i;

    result = ft_split(" said maohmadi    labas           dars", ' ');
    if (!result)
        return (1);
    i = 0;
    while (result[i])
    {
        printf("%s\n", result[i]);
        free(result[i]);
        i++;
    }
    free(result);
    return (0);
}*/
