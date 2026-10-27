/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 23:52:38 by saoubell          #+#    #+#             */
/*   Updated: 2026/10/27 00:36:20 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void	ft_upper(void *content)
{
	int	i;
	char	*khadija;

	i = 0;
	khadija = (char *)content;
	while (khadija[i])
	{
		if (khadija[i] >= 97 && khadija[i] <= 122)
			khadija[i] -= 32;
		i++;
	}
}

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
	}
}

int     main()
{
        t_list  *third = NULL;
        third = malloc(sizeof(t_list));
        (*third).content = ft_substr("nooosa", 0, 6);
        (*third).next = NULL;

        t_list  *sec = NULL;
        sec = malloc(sizeof(t_list));
        (*sec).content = ft_substr("saiid", 0, 5);
        (*sec).next = third;

        t_list  *head = NULL;
        head = malloc(sizeof(t_list));
        head->content = ft_substr("ba3iid", 0, 6);
        head->next = sec;

	t_list *zkrkr = head;
	ft_lstiter(head, ft_upper);

	while (zkrkr != NULL)
	{
		printf("%s\n", (char *)zkrkr->content);
		zkrkr = zkrkr->next;
	}
}
