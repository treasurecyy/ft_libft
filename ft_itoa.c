#include "libft.h"
#include <stdlib.h>

static unsigned int digit_count(long m);

char *ft_itoa(int n)
{
    char *s;
    long m = n;
    unsigned int total_len;
    unsigned int negative = 0;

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
    while (total_len > negative)
    {
        total_len--;
        s[total_len] = m % 10 + '0';
        m /= 10;
    }
    if (negative)
        s[0] = '-';
    return (s);
}
static unsigned int digit_count(long m)
{
    unsigned int digit;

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