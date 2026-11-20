/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:21:42 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:21:42 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst && lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

/*#include <stdio.h>
int main(void)
{
	t_list *lst;

	t_list *node0;
	t_list *node1;
	t_list *node2;
	t_list *node_new;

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
	return 0;
}*/
