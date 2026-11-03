#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
    void *ptr;

    if (nmemb == 0 || size == 0)
    {
        ptr = malloc(1);
        if (ptr == NULL)
            return (NULL);
        *(char *)ptr = '\0';
        return (ptr);
    }
    ptr = malloc(size * nmemb);
    if (ptr == NULL)
        return (NULL);
    ft_bzero(ptr, size * nmemb);
    return (ptr);
}