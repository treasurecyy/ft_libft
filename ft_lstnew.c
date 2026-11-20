/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:21:08 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:21:08 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

/*#include <stdio.h>
int main(void)
{
	char *s = malloc(sizeof(char) * 3);
	if (!s)
		return (1);
	s = "abc";

	t_list *new;
	new = ft_lstnew(s);
	printf("%s", (char *)new->content);
	free(new);
}*/