#include "libft.h"

static int contain(char c, char const *s);
char *ft_strtrim(char const *s1, char const *set)
{
    unsigned int start;
    unsigned int end;
    unsigned int len;

    start = 0;
    while (s1[start] && contain(s1[start], set))
        start++;
    if (s1[start] == '\0')
        return (ft_strdup(""));
    end = ft_strlen(s1) - 1;
    while (end > start && contain(s1[end], set))
        end--;
    len = end - start + 1;
    return (ft_substr(s1, start, len));
}
static int contain(char c, char const *s)
{
    size_t i;

    i = 0;
    while (s[i])
    {
        if (s[i] == c)
            return (1);
        i++;
    }
    return (0);
}