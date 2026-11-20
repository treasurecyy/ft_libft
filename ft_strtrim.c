/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:19:24 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:19:24 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	contain(char c, char const *s);

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned int	start;
	unsigned int	end;
	unsigned int	i;
	char			*result;

	start = 0;
	while (s1[start] && contain(s1[start], set))
		start++;
	if (s1[start] == '\0')
		return (ft_calloc(1, 1));
	end = ft_strlen(s1) - 1;
	while (end > start && contain(s1[end], set))
		end--;
	result = malloc (sizeof(char) * (end - start + 2));
	if (!result)
		return (NULL);
	i = 0;
	while (i + start <= end)
	{
		result[i] = s1[start + i];
		i++;
	}
	result[i] = '\0';
	return (result);
}

static int	contain(char c, char const *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int main(void)
{
//	char *s1 = "  Hello, World!  ";
//	char *set = " ";

	char *result = ft_strtrim("abcba", "ab");
	if (result)
	{
		printf("Trimmed string: '%s'\n", result);
		free(result);
	}
	else
	{
		printf("Memory allocation failed.\n");
	}
	return (0);
}*/