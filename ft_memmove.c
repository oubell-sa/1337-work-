/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:15:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/16 09:47:34 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

 void	*ft_memmove(void *dest, const void *src, size_t n)
{
	 unsigned char	*p;
	 const unsigned char	*b;
	 size_t	i;

	 i = n;
	 (const unsigned char*)src = p;
	 (unsigned char*)dest = b;
	if(dest == NULL)
		return 0;
	if(src == '\0')
		return dest;
	if (dest > src)
	{
		ft_memcpy(dest, src, n);
		return dest;
	}
	else
	{
		while (i > 0)
		{
			i--;
			b[i] = p[i];
		}
	}
}
