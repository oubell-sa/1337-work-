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

	i = 0;
	t_list	*ind_p;
	
	if (!lst)
		return 0;
	ind_p = lst;
	while (ind_p != NULL)
	{
		i++;
		ind_p = ind_p->next;
	}
	return (i);
}

/*int	main()
{
	t_list  *third = NULL;
        third = malloc(sizeof(t_list));
        (*third).content = "nooosa";
        (*third).next = NULL;

	t_list  *sec = NULL;
        sec = malloc(sizeof(t_list));
        (*sec).content = "saiid";
        (*sec).next = third;

	t_list	*head = NULL;
	head = malloc(sizeof(t_list));
	head->content = "ba3iid";
	head->next = sec;

	printf("the number of nodes are : %d", ft_lstsize(head));
}*/
