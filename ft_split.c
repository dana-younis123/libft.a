/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:55:25 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:52:50 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Splits the string into substrings using c as a separator.
Allocates memory for the array and each substring.
Adds '\0' at the end of each substring.
Adds NULL at the end of the array.
If allocation fails, frees the allocated memory and returns NULL.
Returns a pointer to the array of strings.
*/
static int	ft_word_counter(char const *s, char c)
{
	unsigned int	i;
	unsigned int	counter;

	i = 0;
	counter = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			counter++;
		while (s[i] != '\0' && s[i] != c)
			i++;
	}
	return (counter);
}

static char	**ft_free_str(int word_count, char **result)
{
	while (word_count > 0)
	{
		word_count--;
		free(result[word_count]);
	}
	free(result);
	return (NULL);
}

static char	**ft_fill(char const *s, char c, int word_count, char **result)
{
	int	word_index;
	int	start;
	int	i;

	word_index = 0;
	i = 0;
	while (word_index < word_count)
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		start = i;
		while (s[i] != '\0' && s[i] != c)
			i++;
		result[word_index] = ft_substr(s, start, i - start);
		if (result[word_index] == NULL)
			return (ft_free_str(word_index, result));
		word_index++;
	}
	result[word_index] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		word_count;
	char	**result;

	word_count = ft_word_counter(s, c);
	result = malloc ((word_count + 1) * sizeof(char *));
	if (result == NULL)
		return (NULL);
	return (ft_fill(s, c, word_count, result));
}
/*
int main(void)
{
	int	i;
	char	**sp;

	i = 0;
	sp = ft_split("  ab   cdef  ghiklm ", ' ');
	if (sp ==  NULL)
		return (1);
	while (sp[i] != NULL)
	{
		printf("%s\n",sp[i]);
		free(sp[i]);
		i++;
	}
	free(sp);
	return (0);
}*/
