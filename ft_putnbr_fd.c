/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:20:49 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:20:49 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	m;
	char	c;

	m = n;
	if (m < 0)
	{
		write(fd, "-", 1);
		m = -m;
	}
	if (m <= 9)
	{
		c = m + '0';
		write(fd, &c, 1);
	}
	else
	{
		ft_putnbr_fd(m / 10, fd);
		c = m % 10 + '0';
		write(fd, &c, 1);
	}
}

/*int main(void)
{
	ft_putnbr_fd(-2147483648, 1);
	return (0);
}*/
