#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t i;
    size_t j;
    char *substr;

    if (start >= ft_strlen(s))
    {
        substr = malloc(1);
        if (!substr)
            return (NULL);
        *substr = '\0';
        return (substr);
    }
    substr = malloc(sizeof(char) * (len + 1));
    if (!substr)
        return (NULL);
    i = start;
    j = 0;
    while (j < len && s[i] != 0)
    {
        substr[j] = s[i];
        i++;
        j++;
    }
    substr[j] = '\0';
    return (substr);
}