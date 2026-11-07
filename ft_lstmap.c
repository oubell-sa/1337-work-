/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 20:40:18 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/04 01:43:05 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*jok;
	void	*ncontent;

	head = NULL;
	jok = NULL;
	while (lst != NULL)
	{
		ncontent = f(lst->content);
		jok = ft_lstnew(ncontent);
		if (!jok)
		{
			ft_lstclear(&head, del);
			del(ncontent);
			return (NULL);
		}
		else
			ft_lstadd_back(&head, jok);
		lst = lst->next;
	}
	return (head);
}
