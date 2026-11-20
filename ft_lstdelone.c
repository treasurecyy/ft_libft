/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:22:02 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:22:02 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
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
	t_list *temp;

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

	temp = node_new_last;
	node2->next = NULL;
	ft_lstdelone(temp, free);
	printf("the last node after delating the last node: \n");
	printf("%s\n", (char *)ft_lstlast(lst)->content);
	return 0;
}*/