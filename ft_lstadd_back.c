/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 17:21:25 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/29 21:11:10 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*bbc;

	if (!lst || !new)
		return ;
	if (!*lst)//this if condition is added by ai 
	{
		*lst = new;
		return ;
	}
	bbc = *lst;
	while (bbc->next != NULL)
	{
		bbc = bbc->next;
	}
	bbc->next = new;
}

/*int     main()
{
        t_list  *third = NULL;
        third = malloc(sizeof(t_list));
        (*third).content = "nooosa";
        (*third).next = NULL;

        t_list  *sec = NULL;
        sec = malloc(sizeof(t_list));
        (*sec).content = "saiid";
        (*sec).next = NULL;

        t_list  *head = NULL;
        head = malloc(sizeof(t_list));
        head->content = "ba3iid";
        head->next = sec;
	ft_lstadd_back(&head, third);

	printf("%s",(char *)sec->next->content);
}*/
