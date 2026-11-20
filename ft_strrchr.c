/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:16:51 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:16:51 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i--;
	}
	return (NULL);
}

/*#include <stdio.h>
int main(void)
{
	const char *str = "Hello, World!";
	char *result = ft_strrchr(str, 'H');

	if (result != NULL)
		printf("%s\n", result);
	else
		printf("null\n");
	return 0;
}*/
