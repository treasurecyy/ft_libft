/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:17:47 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:17:47 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ptr_s1;
	const unsigned char	*ptr_s2;

	i = 0;
	ptr_s1 = (const unsigned char *)s1;
	ptr_s2 = (const unsigned char *)s2;
	while (i < n)
	{
		if (ptr_s1[i] != ptr_s2[i])
			return (ptr_s1[i] - ptr_s2[i]);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int main(void)
{
	const void *s1 = "Hello, World!";
	const void *s2 = "Hey!";
	int result = ft_memcmp(s1, s2, sizeof(char) * 0);

	if (result < 0)
		printf("s1 is less than s2\n");
	else if (result > 0)
		printf("s1 is greater than s2\n");
	else
		printf("s1 is equal to s2\n");

	return 0;
}*/