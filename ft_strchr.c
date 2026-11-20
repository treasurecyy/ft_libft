/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 15:44:14 by ycao              #+#    #+#             */
/*   Updated: 2026/11/08 15:44:14 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s != '\0')
	{
		if ((unsigned char)*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if ((unsigned char) c == (unsigned char)*s)
		return ((char *)s);
	return (NULL);
}

/*#include <stdio.h>
#include <string.h>
int main(void)
{
	//const char *str = "Hello, World!";
	char *result = ft_strchr("", -256);
	const char *result_strchr = strchr("", -256);
	if (result != NULL)
	{
		printf("result of ft_strchr: %s\n", result);
		printf("result of strchr: %s\n", result_strchr);
	}
	else
	{
		printf("null\n");
		printf("result of strchr: %s\n", result_strchr);
	}
	return 0;
}*/