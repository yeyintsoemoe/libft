/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoe <ymoe@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 20:41:47 by ymoe              #+#    #+#             */
/*   Updated: 2026/09/25 22:45:47 by ymoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*prev_ptr;
	t_list	*start_ptr;

	new_list = ft_lstnew(f(lst->content));
	start_ptr = new_list;
	lst = lst->next;
	while (lst != NULL)
	{
		prev_ptr = new_list;
		new_list = ft_lstnew(f(lst->content));
		prev_ptr->next = new_list;
		lst = lst->next;
	}
	new_list->next = NULL;
	return (start_ptr);
}
