#include "libft.h"
#include <stdlib.h>

char *ft_strdup(const char *s)
{
    char *result;
    size_t i;

    result = malloc(sizeof(char) * (ft_strlen(s) + 1));
    if (!result)
        return (NULL);
    i = 0;
    while (s[i] != '\0')
    {
        result[i] = s[i];
        i++;
    }
    result[i] = '\0';
    return (result);
}