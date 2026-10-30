/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 15:30:58 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:12:02 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <bsd/string.h>
size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	src_len;
	size_t	i;	

	i = 0;
	if (!src)
		return 0;
	src_len = ft_strlen(src);
	if (size == 0)
	{
		return src_len;
	}
	if (!dest)
		return 0;
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return src_len;
}
/*int	main()
{
	printf("%zu", ft_strlcpy(NULL, "hello", 0));
	//printf("%zu", strlcpy(NULL, NULL, 0));
}*/
