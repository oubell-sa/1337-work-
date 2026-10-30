/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:15:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:32 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

 void	*ft_memmove(void *dest, const void *src, size_t n)
{
	 unsigned char	*p;
	 const unsigned char	*b;
	 //size_t		i = n;

	 p = (unsigned char *)dest;
	 b = (const unsigned char*)src;
	if(dest == NULL || !src)
		return NULL;
	if (p <= b)
	{
		ft_memcpy(dest, src, n);
		printf("saiid");
		return dest;
	}
	else
	{
		while (n > 0)
		{
			p[n - 1] = b[n - 1];
			n--;
		}
	}
	return dest;
}
/*
#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	str1[50] = "Hello, World!";
	printf(":%s:", (char *)memmove(str1, str1, -1));
}*/
