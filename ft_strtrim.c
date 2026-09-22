/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_s1trim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 21:55:29 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/21 21:56:24 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	find_start(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s1[i] != '\0')
	{
		j = 0;
		// printf("Outer\n");
		while (set[j] != '\0')
		{
			// printf("Inner\n");
			// printf("\ts1: %c\n", s1[i]);
			// printf("\tset: %c\n", set[j]);
			if (s1[i] == set[j])
				break;
			j++;
		}
		if (set[j] == '\0')
			return (i);
		i++;
	}
	if (i == ft_strlen(s1))
		return (0);
	return (i);
}

size_t	find_end(char const *s1, char const *set)
{
	size_t	k;
	size_t	l;

	k = ft_strlen(s1);
	l = 0;
	while (k > 0)
	{
		l = 0;
		while (set[l] != '\0')
		{
			if (s1[k - 1] == set[l])
				break;
			l++;
		}
		if (set[l] == '\0')
			return (k);
		k--;
	}
	return (k);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	space;
	size_t	a;
	char	*ptr;

	a = 0;
	start = find_start(s1, set);
	end = find_end(s1, set);
	if (start == end)
		space = 0;
	else
		space = end - start + 1;
	ptr = malloc((space * sizeof(char)) + 1);
	if (ptr == NULL)
		return (NULL);
	while (a < space && start < end)
	{
		ptr[a] = s1[start];
		a++;
		start++;
	}
	ptr[a] = '\0';
	return (ptr);
}


