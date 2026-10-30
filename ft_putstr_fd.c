/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:07:06 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:41 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd)
{
	int	i;
	
	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		ft_putchar_fd(s[i], fd);
		//write(fd, &s[i], 1);
		i++;
	}
}

/*int	main()
{
	ft_putstr_fd("saiid", 1);
}*/
