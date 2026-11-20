/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:22:18 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:22:18 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	while (!lst || !del)
		return ;
	while (*lst)
	{
		del((*lst)->content);
		temp = (*lst);
		(*lst) = (*lst)->next;
		free(temp);
	}
}

/*#include <stdio.h>
int main(void)
{
	t_list *lst;

	t_list *node0;
	t_list *node1;
	t_list *node2;
	t_list *node_new;
	t_list *node_new_last;

	node0 = ft_lstnew(ft_strdup("A"));
	node1 = ft_lstnew(ft_strdup("B"));
	node2 = ft_lstnew(ft_strdup("C"));
	node_new = ft_lstnew(ft_strdup("New"));

	lst = node0;
	node0->next = node1;
	node1->next = node2;
	node2->next = NULL;

	t_list *current;
	current = lst;
	printf("before add front: \n");
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}
	printf("\n");
	ft_lstadd_front(&lst, node_new);

	printf("after add front: \n");
	current = lst;
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}
	printf("\n");
	printf("%d\n", ft_lstsize(lst));
	printf("%s\n", (char *)ft_lstlast(lst)->content);
	node_new_last = ft_lstnew(ft_strdup("last"));

	ft_lstadd_back(&lst, node_new_last);
	printf("after add new node to the last: \n");
	printf("%s\n", (char *)ft_lstlast(lst)->content);

	ft_lstclear(&lst, free);
	if (lst == NULL)
		printf("lst is null");
	printf("\n");

	return 0;
}*/