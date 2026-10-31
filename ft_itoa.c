/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 09:14:39 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/31 14:55:43 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*void	ft_allo(char *num, char n, char signe)
{
	int	i;

	i = 0;
	if (signe == 'N')
	{
		num[i] = '-';
		i++;
	}
	else
		num[i++] = n;
}

int	ft_count(int n)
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
void	ft_ait_putnbr(char *num, int num)
{
	char	signe;

	signe = 'P';
	if (n < 0)
	{
		signe = 'N';
		n *= -1;
	}
	if (n > 9)
		ft_ait_putnbr(n / 10);
	ft_allo(num, n % 10 + 48, signe);
}

char	*ft_itoa(int n)
{
	char	*num;

	num = malloc((ft_count(n) + 1) * sizeof(char));
	if (!num)
		return (NULL);
	num[ft_count(n)] = '\0';
	ft_ait_putnbr(num, n);
	return (num);
}*/
