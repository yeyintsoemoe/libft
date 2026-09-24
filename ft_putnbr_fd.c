/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/24 16:34:51 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/24 16:40:20 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	*string;
	int		i;

	i = 0;
	string = ft_itoa(n);
	while (string[i] != '\0')
	{
		write(fd, &string[i], 1);
		i++;
	}
}
