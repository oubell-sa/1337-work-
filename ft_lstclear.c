/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 22:45:40 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:14 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include  "libft.h"
void	del(void *content)
{
	free(content);
}
void ft_lstclear(t_list **lst, void (*del)(void*))
{
	if (!lst)
		return ;
	t_list	*iterate = *lst;
	t_list	*next = NULL;
	while (iterate != NULL)
	{
		next = iterate->next;
		del(iterate->content);
		free(iterate);
		iterate = next;
	}
	*lst = NULL;
}
