/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 20:59:16 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/30 17:16:37 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
	//printf("the  %d\n", *(int*)new->next->next->content);
}

/*int	main()
{
	//printf("%zu \n",sizeof(t_list));
	int	b = 7;
	int	h = 20;
	t_list	*new = NULL;
	new = malloc(sizeof(t_list));
	if (!new)
		return 0;
	(*new).content = &b;
	(*new).next = NULL;
	
	int	c = 8;
	t_list	*oldn = NULL;
	oldn = malloc(sizeof(t_list));
	if (!oldn)
		return 0;
	oldn->content = &c;
	oldn->next = NULL;

	t_list	*sec = malloc (sizeof(t_list));
	sec->content = &h;
	sec->next = NULL;
	oldn->next = sec;

	ft_lstadd_front(&oldn, new);
	//printf("the  %d", *(int*)new->next->next->content);


	printf("new: %d\n", *(int *)new->content);//7 one 7
	printf("oldn: %d\n", *(int *)oldn->content);//7 one 8
	printf("oldn next: %d\n", *(int *)oldn->next->content);//8 one 20
}*/	
