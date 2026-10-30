/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 21:13:04 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:13:13 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	i;
	size_t	src_len;

	i = 0;
	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	while (src[i] && i < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[size + i] = '\0';
	return (dst_len + src_len);
}
#include <bsd/string.h>
int	main()
{
	char	dest[] = "said      ";
	char	dst[] = "said      ";
	printf("%zu ::   ", ft_strlcat(dest, "labas", 5));
	printf("%s\n", dest);
	printf("%zu ::   ", strlcat(dst, "labas", 5));
	printf("%s\n", dst);
}
