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
		if(!jok)
		{
			ft_lstclear(&head, del);
			del(ncontent);
			return NULL;
		}
		else
			ft_lstadd_back(&head, jok);
		lst = lst->next;
	}
	return head;
}
/*void	*faaa(void *ass)
{
	int	*b = malloc(4);
	if(!b)
		return NULL;
	*b = *(int *)ass * 2;
	return (b);
}
void	dell(void *ass)
{
	free(ass);
}
int	main()
{
	t_list	*m = NULL;

	int	a = 2;
	int	b = 4;
	int	c = 6;

	t_list  *third = NULL;
        third = malloc(sizeof(t_list));
        (*third).content = &c;
        (*third).next = NULL;

        t_list  *sec = NULL;
        sec = malloc(sizeof(t_list));
        (*sec).content = &b;
        (*sec).next = third;

        t_list  *head = NULL;
        head = malloc(sizeof(t_list));
        head->content = &a;
        head->next = sec;

	m = ft_lstmap(head, faaa, dell);
	while (m)
	{
		printf("%d", *(int *)m->content);
		m = m->next;
	}
	free(third);
	free(sec);
	free(head);
	free(m);
}*/
