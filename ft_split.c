/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycao <ycao@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:19:32 by ycao              #+#    #+#             */
/*   Updated: 2026/11/04 19:19:32 by ycao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void			free_words(char **words, unsigned int j);
static unsigned int	word_count(char const *s, char c);
static int			fill_words(char **words, char const *s, char c,
						unsigned int nb_of_words);

char	**ft_split(char const *s, char c)
{
	char			**words;
	unsigned int	nb_of_words;

	nb_of_words = word_count(s, c);
	words = malloc(sizeof(char *) * (nb_of_words + 1));
	if (!words)
		return (NULL);
	if (!fill_words(words, s, c, nb_of_words))
		return (NULL);
	return (words);
}

static unsigned int	word_count(char const *s, char c)
{
	unsigned int	count;

	count = 0;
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

static int	fill_words(char **words, char const *s, char c,
					unsigned int nb_of_words)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	start;

	i = 0;
	j = 0;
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
			return (0);
		}
		j++;
	}
	words[j] = NULL;
	return (1);
}

static void	free_words(char **words, unsigned int j)
{
	while (j > 0)
	{
		j--;
		free(words[j]);
	}
	free(words);
}

/*#include <stdio.h>
int main(void)
{
	char *s = "Hello,World,This,Is,Split";
	char delimiter = ',';

	char **result = ft_split(s, delimiter);
	if (result)
	{
		for (unsigned int i = 0; result[i] != NULL; i++)
		{
			printf("Word %u: %s\n", i + 1, result[i]);
			free(result[i]);
		}
		free(result);
	}
	else
	{
		printf("Memory allocation failed.\n");
	}
	return (0);
}*/