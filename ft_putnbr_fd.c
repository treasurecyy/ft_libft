#include "libft.h"
#include <unistd.h>

void ft_putnbr_fd(int n, int fd)
{
    long m = n;
    char c;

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