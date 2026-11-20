/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:16:15 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:16:15 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dsize)
{
	size_t			i;
	size_t			src_len;

	src_len = ft_strlen(src);
	i = 0;
	if (dsize == 0)
		return (src_len);
	while (src[i] != '\0' && i < dsize - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}

/*#include <stdio.h>
int main(void)
{
	char dst[] = "abcdef";
	char src[] = "ghijklyuiop";
	printf("src_len: %ld\n", ft_strlcpy(dst, src, sizeof(dst)));
	printf("dst: %s", dst);
}*/