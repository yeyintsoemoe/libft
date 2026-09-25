/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 20:14:29 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/25 20:19:55 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*ptr;
	t_list	*prev_ptr;

	ptr = *lst;
	while (ptr != NULL)
	{
		del(ptr->content);
		prev_ptr = ptr;
		ptr = ptr->next;
		free(prev_ptr);
	}
	(*lst)->next = NULL;
}
