/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 19:03:59 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/28 15:42:50 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_convert(const char *str, int i)
{
	int	digit;
	int	value;

	digit = 0;
	value = 0;
	while (str[i] >= 48 && str[i] <= 57)
	{
		digit = str[i] - '0';
		value = (value * 10) + digit;
		i++;
	}
	return (value);
}

int	ft_atoi(const char *str)
{
	int	i;
	int	count;
	int	sign;
	int	result;

	i = 0;
	count = 0;
	sign = 1;
	result = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while ((str[i] == '-' || str[i] == '+') && count == 0)
	{
		count++;
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	result = ft_convert(str, i);
	return (result * sign);
}
