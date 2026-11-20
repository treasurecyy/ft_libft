/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:12:16 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:21:53 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	else if (*lst == NULL)
		*lst = new;
	else
		(ft_lstlast(*lst))->next = new;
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

	lst = NULL;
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

	ft_lstadd_back(&lst, NULL);
	printf("after add new node to the last: \n");
	printf("%s\n", (char *)ft_lstlast(lst)->content);
	return 0;
}*/