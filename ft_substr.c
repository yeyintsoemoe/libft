/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 17:38:35 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/20 18:27:47 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	verify(char const *s, unsigned int start, size_t len, size_t count)
{
	if (start > ft_strlen(s))
		count = 0;
	else if (len < count)
		count = len;
	return (count);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	count;
	size_t	j;
	char	*ptr;

	i = 0;
	count = 0;
	j = 0;
	while (s[start + j] != '\0')
	{
		count++;
		j++;
	}
	count = verify(s, start, len, count);
	ptr = malloc(count);
	if (ptr == NULL)
		return (NULL);
	while (s[start + i] != '\0' && (i < count))
	{
		ptr[i] = s[start + i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
