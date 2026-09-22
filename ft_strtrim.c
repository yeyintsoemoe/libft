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
		printf("Outer\n");
		while (set[j] != '\0')
		{
			printf("Inner\n");
			printf("\ts1: %c\n", s1[i]);
			printf("\tset: %c\n", set[j]);
			if (s1[i] == set[j])
				i++;
			else
				j++;
		}=
	}
	return (i);
}

size_t	find_end(char const *s1, char const *set)
{
	size_t	k;
	size_t	l;
	size_t	len;

	k = 0;
	l = 0;
	len = ft_strlen(s1);
	while (k < len)
	{
		l = 0;
		while (set[k] != '\0')
		{
			if (s1[-k] == set[l])
				k++;
			else
				l++;
		}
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
	printf("start: %zu\n", start);
	end = find_end(s1, set);
	printf("end: %zu\n", end);
	space = end - start + 1;
	printf("space: %zu\n", space);
	ptr = malloc((space * sizeof(char)) + 1);
	if (ptr == NULL)
		return (NULL);
	while (a < space && start <= end)
	{
		ptr[a] = s1[start];
		a++;
		start++;
	}
	ptr[a] = '\0';
	return (ptr);
}


