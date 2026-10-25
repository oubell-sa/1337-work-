
#include <stdio.h>
#include <stdlib.h>
typedef struct s_list
{
void *content;
struct s_list *next;
} t_list;

t_list	*ft_lstnew(void *content)
{
	t_list	*head = NULL;
	head = malloc(sizeof(t_list));
	if (!head)
		return NULL;
	(*head).content = content;
	(*head).next = NULL;
	return (head);
}

int	main()
{
	int	b = 4;
	t_list	*num = ft_lstnew(&b);
	printf("%d", *(int *)(*num).content);
}
