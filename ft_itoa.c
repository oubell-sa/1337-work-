/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 09:14:39 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:40:04 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count(int n)
{
	int	i;

	i = 1;
	if (n >= 0)
	{
		while (n >= 10)
		{
			n /= 10;
			i++;
		}
	}
	else if (n < 0)
	{
		while (n <= -10)
		{
			n /= 10;
			i++;
		}
		i++;//for the signe
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*num;
	long 	i;
	int		b;
	int		s;

	s = 1;
	i = n;
	b = ft_count(n);
	printf("%d\n", b);
	num = malloc((b + 1)* sizeof(char));
	if (!num)
		return (NULL);
	if(i < 0)
	{
		i *= -1;
		s = -1;
		//num[0] = '-';
	}
	b--;
	num[b] = '\0';
	while (b >= 0)
	{
		if(s == -1 && b == 0)
		{
			num[0] = '-';
			break ;
		}
		num[b] = (i % 10 ) + 48;
		i /= 10;
		b--;
	}
	return (num);
}

/*int		main()
{
	printf("%s", ft_itoa(67));

}*/
