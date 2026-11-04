/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:14:40 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:44:02 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nu;
	char	c;

	nu = (long)n;
	if (nu < 0)
	{
		ft_putchar_fd('-', fd);
		nu *= -1;
	}
	if (nu > 9)
		ft_putnbr_fd(nu / 10, fd);
	c = nu % 10 + '0';
	ft_putchar_fd(c, fd);
}
/*int	main(void)
{
	ft_putnbr_fd(-2147483648, 1);
}*/
