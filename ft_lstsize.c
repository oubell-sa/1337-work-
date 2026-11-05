/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 09:42:48 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/03 21:50:26 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;
	t_list			*ind_p;

	i = 0;
	if (!lst)
		return (0);
	ind_p = lst;
	while (ind_p != NULL)
	{
		i++;
		ind_p = ind_p->next;
	}
	return (i);
}
