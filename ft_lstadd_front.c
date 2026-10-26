typedef struct s_list
{
void *content;
struct s_list *next;
} t_list;

#include <stdio.h>
#include <stdlib.h>

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

int	main()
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
