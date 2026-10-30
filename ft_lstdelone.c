/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 15:09:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:16 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void	del(void *content)
{
	free(content);
}

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	del(lst->content);
	free(lst);
}

int	main()
{
	t_list	*head = NULL;
	head = malloc(sizeof(t_list));
	head->content = NULL;//ft_substr("said", 1, 4);
	head->next = NULL;
	printf("%s\n", (char *)head->content);

	ft_lstdelone(head, del);
	printf("%s", (char *)head->content);
}
