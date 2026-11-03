#include "libft.h"
int ft_atoi(const char *nptr)
{
    size_t i;
    int sign = 1;
    int result = 0;

    i = 0;
    while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
        i++;
    if (nptr[i] == '-')
        sign = -1;
    if (nptr[i] == '-' || nptr[i] == '+')
        i++;
    while (nptr[i] >= '0' && nptr[i] <= '9')
    {
        result = result * 10 + nptr[i] - '0';
        i++;
    }
    return (sign * result);
}