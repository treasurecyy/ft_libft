/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:22:37 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:22:37 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*creat_new_node(t_list *lst, void *(*f)(void *),
					void (*del)(void *));
static t_list	*clear_new_list(t_list **new_list, void (*del)(void *));

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	t_list	*current;

	if (lst == NULL || f == NULL)
		return (NULL);
	new_node = creat_new_node(lst, f, del);
	if (!new_node)
		return (NULL);
	new_list = new_node;
	current = new_list;
	lst = lst->next;
	while (lst)
	{
		new_node = creat_new_node(lst, f, del);
		if (!new_node)
		{
			clear_new_list(&new_list, del);
			return (NULL);
		}
		current->next = new_node;
		lst = lst->next;
		current = current->next;
	}
	return (new_list);
}

static t_list	*creat_new_node(t_list *lst, void *(*f)(void *),
							void (*del)(void *))
{
	t_list	*new_node;
	void	*content;

	content = f(lst->content);
	new_node = ft_lstnew(content);
	if (!new_node)
	{
		del(content);
		return (NULL);
	}
	return (new_node);
}

static t_list	*clear_new_list(t_list **new_list, void (*del)(void *))
{
	ft_lstclear(new_list, del);
	return (NULL);
}

/*#include <stdio.h>
void *to_lowercase(void *c);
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
	printf("the list: \n");
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}
	printf("\n");

	t_list *new_list;
	new_list = ft_lstmap(lst, to_lowercase, NULL);

	printf("the new_list: \n");
	t_list *current_new;
	current_new = new_list;
	while (current_new != NULL)
	{
		printf("%s", (char *)current_new->content);
		current_new = current_new->next;
	}
	printf("\n");
	return 0;
}

void *to_lowercase(void *c)
{
	if (*(char *)c >= 'A' && *(char *)c <= 'Z')
		*(char *)c += 32;
	return (c);
}*/