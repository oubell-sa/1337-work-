/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 22:45:40 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:40:29 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*iterate;
	t_list	*next;

	if (!lst || !*lst || !del)
		return ;
	iterate = *lst;
	next = NULL;
	while (iterate != NULL)
	{
		next = iterate->next;
		del(iterate->content);
		free(iterate);
		iterate = next;
	}
	*lst = NULL;
}
