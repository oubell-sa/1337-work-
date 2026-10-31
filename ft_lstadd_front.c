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
}

/*int	main()
{
	printf("%zu \n",sizeof(t_list));
	int	b = 7;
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

	ft_lstadd_front(&oldn, new);
	printf("the new next pointer to the new node is %d", *(int*)new->next->content);
	*/
