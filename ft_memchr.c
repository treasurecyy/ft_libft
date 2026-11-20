/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:17:41 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:17:41 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*ptr;

	i = 0;
	ptr = (const unsigned char *)s;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}

/*#include <stdio.h>
int main(void)
{
	const void *s = "Hello, World!";
	void *result = ft_memchr(s, 't', sizeof(char) * 5);

	if (result != NULL)
		printf("%s\n", (char *)result);
	else
		printf("null\n");
	return 0;
}*/
