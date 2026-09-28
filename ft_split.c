/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 18:42:34 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/28 16:21:44 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	word_counter(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	if (!s)
		return (0);
	while (s[i] != '\0')
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static size_t	skip_delim(char const *s, size_t j, char c)
{
	while (s[j] == c && s[j] != '\0')
		j++;
	return (j);
}

static size_t	word_len(char const *s, size_t j, char c)
{
	size_t	len;

	len = 0;
	while (s[j + len] != c && s[j + len] != '\0')
		len++;
	return (len);
}

static char	*extract_word(char const *s, size_t j, size_t len)
{
	char	*word;
	size_t	cursor;

	word = malloc((len + 1) * sizeof(char));
	if (word == NULL)
		return (NULL);
	cursor = 0;
	while (cursor < len)
	{
		word[cursor] = s[j + cursor];
		cursor++;
	}
	word[cursor] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	words;
	size_t	len;
	char	**array;

	i = 0;
	j = 0;
	words = word_counter(s, c);
	array = malloc((words + 1) * sizeof(char *));
	if (array == NULL)
		return (NULL);
	while (i < words)
	{
		j = skip_delim(s, j, c);
		len = word_len(s, j, c);
		array[i] = extract_word(s, j, len);
		if (array[i] == NULL)
			return (NULL);
		j += len;
		i++;
	}
	array[i] = NULL;
	return (array);
}
