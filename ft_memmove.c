#include "libft.h"

void *ft_memmove(void *dest, const void *src, size_t n)
{
    size_t i;
    size_t j;

    i = 0;
    j = n;
    unsigned char *ptr_dest = (unsigned char *)dest;
    const unsigned char *ptr_src = (const unsigned char *)src;
    if (ptr_dest > ptr_src)
    {
        while (j > 0)
        {
            j--;
            ptr_dest[j] = ptr_src[j];
        }
    }
    else
    {
        i = 0;
        while (i < n)
        {
            ptr_dest[i] = ptr_src[i];
            i++;
        }
    }
    return (dest);
}