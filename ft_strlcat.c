/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:16:22 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:16:22 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t			src_len;
	size_t			dst_len;
	size_t			i;

	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	i = 0;
	if (dsize <= dst_len)
		return (src_len + dsize);
	while (src[i] != '\0' && (dst_len + i < dsize - 1))
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (src_len + dst_len);
}

/*#include <stdio.h>
int main(void)
{
	char dst[] = "abcdef1234";
	char src[] = "ghi";
	printf("total_len: %ld\n", ft_strlcat(dst, src, sizeof(char) * 12));
	printf("dst: %s", dst);
}*/
