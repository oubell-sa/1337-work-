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
                return NULL;
        ptri = lst;
        while (ptri->next != NULL)
	{
		ptri = ptri->next;
	}
	return (ptri);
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
        (*sec).next = third;

        t_list  *head = NULL;
        head = malloc(sizeof(t_list));
        head->content = "ba3iid";
        head->next = sec;

	t_list	*b = ft_lstlast(head);
	printf("the number of nodes are : %p\n", (char *)b->content);
	printf("the number of nodes are : %p\n", (char *)(*third).content);
}*/

