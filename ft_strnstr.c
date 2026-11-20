/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:18:04 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:18:04 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (*needle == '\0')
		return ((char *)haystack);
	while (i < n && haystack[i] != '\0')
	{
		j = 0;
		while (needle[j] != '\0' && i + j < n && needle[j] == haystack[i + j])
			j++;
		if (needle[j] == '\0')
			return ((char *)&haystack[i]);
		i++;
	}
	return (NULL);
}

/*#include <stdio.h>
int main(void)
{
	const char *haystack = "Hello, World!";
	const char *needle = "lo";
	size_t n = 5;
	char *result = ft_strnstr(haystack, needle, n);

	if (result != NULL)
		printf("%s\n", result);
	else
		printf("null\n");
	return 0;
}*/