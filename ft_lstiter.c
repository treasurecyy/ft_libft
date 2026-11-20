/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:22:29 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:22:29 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*#include <stdio.h>
void to_lowercase(void *c);
int main(void)
{
	t_list *lst;

	t_list *node0;
	t_list *node1;
	t_list *node2;

	node0 = ft_lstnew(ft_strdup("A"));
	node1 = ft_lstnew(ft_strdup("B"));
	node2 = ft_lstnew(ft_strdup("C"));

	lst = node0;
	node0->next = node1;
	node1->next = node2;
	node2->next = NULL;

	t_list *current;
	current = lst;
	printf("before iterate: \n");
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}
	printf("\n");
	ft_lstiter(lst, to_lowercase);

	printf("after iterate: \n");
	current = lst;
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}
	printf("\n");
	return 0;
}

void to_lowercase(void *c)
{
	if (*(char *)c >= 'A' && *(char *)c <= 'Z')
		*(char *)c += 32;
}*/
