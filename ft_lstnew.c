/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 21:00:16 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/03 21:04:28 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*head;

	head = NULL;
	head = malloc(sizeof(t_list));
	if (!head)
		return (NULL);
	(*head).content = content;
	(*head).next = NULL;
	return (head);
}

/*int	main(void)
{
	//int	b = 4;
	t_list	*num = ft_lstnew(NULL);
	printf("%d", *(int *)(*num).content);
}*/
