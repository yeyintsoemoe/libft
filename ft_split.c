/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 18:42:34 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/22 22:12:09 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	word_counter(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	size_t		count;
	size_t		i;
	size_t		j;
	size_t		word_count;
	const char	*ref_ptr;
	char		**array;

	i = 0;
	count = 0;
	ref_ptr = s;
	printf("word count: %zu\n", word_count);
	array = malloc((word_count + 1) * sizeof(char *));
	if (array == NULL)
	{
		free(array);
		return (NULL);
	}
	i = 0;
	j = 0;
	while (i < word_count)
	{
		printf("Array not null\n");
		j = 0;
		while (*ref_ptr != '\0')
		{
			printf("ref_ptr: %c\n", *ref_ptr);
			if (*ref_ptr != c)
			{
				printf("i: %zu\tj: %zu\n", i, j);
				array[i][j] = *ref_ptr;
			}
				else if (*ref_ptr == c)
			{
				array[i][j] = '\0';
				ref_ptr++;
				break;
			}
			ref_ptr++;
			printf("ref_ptr_next: %c\n\n", *ref_ptr);
			j++;
		}
		i++;
	}
	printf("Loop exited\n");
	return (array);
}
