#include "libft.h"
#include <stdlib.h>

static void free_words(char **words, unsigned int j);
static unsigned int word_count(char const *s, char c);

char **ft_split(char const *s, char c)
{
    char **words;
    unsigned int nb_of_words;
    unsigned int i = 0;
    unsigned int j = 0;
    unsigned int start;

    nb_of_words = word_count(s, c);
    words = malloc(sizeof(char *) * (nb_of_words + 1));
    if (!words)
        return (NULL);
    while (j < nb_of_words)
    {
        while (s[i] && s[i] == c)
            i++;
        start = i;
        while (s[i] && s[i] != c)
            i++;
        words[j] = ft_substr(s, start, (i - start));
        if (!words[j])
        {
            free_words(words, j);
            return (NULL);
        }
        j++;
    }
    words[j] = NULL;
    return (words);
}

static void free_words(char **words, unsigned int j)
{
    while (j > 0)
    {
        j--;
        free(words[j]);
    }
    free(words);
}

static unsigned int word_count(char const *s, char c)
{
    unsigned int count = 0;
    while (*s)
    {
        while (*s && *s == c)
            s++;
        if (*s)
            count++;
        while (*s && *s != c)
            s++;
    }
    return (count);
}
