/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 10:42:22 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:42:46 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*ptri;

	if (!lst)
		return (NULL);
	ptri = lst;
	while (ptri->next != NULL)
	{
		ptri = ptri->next;
	}
	return (ptri);
}
