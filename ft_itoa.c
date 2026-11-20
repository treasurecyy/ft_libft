/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:03:37 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:19:41 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	digit_count(long m);

char	*ft_itoa(int n)
{
	char			*s;
	unsigned int	total_len;
	unsigned int	negative;
	long			m;

	negative = 0;
	m = n;
	if (m < 0)
	{
		negative = 1;
		m = -m;
	}
	total_len = digit_count(m) + negative;
	s = malloc(sizeof(char) * (total_len + 1));
	if (!s)
		return (NULL);
	s[total_len] = '\0';
	while (total_len-- > negative)
	{
		s[total_len] = m % 10 + '0';
		m /= 10;
	}
	if (negative)
		s[0] = '-';
	return (s);
}

static unsigned int	digit_count(long m)
{
	unsigned int	digit;

	digit = 0;
	if (m < 0)
		m = -m;
	while (m / 10 >= 1)
	{
		digit++;
		m /= 10;
	}
	return (digit + 1);
}

/*#include <stdio.h>
int main (void)
{
	int n = -2147483648;
	char *result = ft_itoa(n);
	if (result)
	{
		printf("Integer: %d, String: %s\n", n, result);
		free(result);
	}
	else
	{
		printf("Memory allocation failed.\n");
	}
	return 0;
}*/
