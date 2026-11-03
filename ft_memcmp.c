#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    size_t i;
    const unsigned char *ptr_s1 = (const unsigned char *)s1;
    const unsigned char *ptr_s2 = (const unsigned char *)s2;

    i = 0;
    while (i < n)
    {
        if (ptr_s1[i] != ptr_s2[i])
            return (ptr_s1[i] - ptr_s2[i]);
        i++;
    }
    return (0);
}