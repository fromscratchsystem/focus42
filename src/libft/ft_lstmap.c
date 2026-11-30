/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:46:15 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/21 20:34:55 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*tmp;
	t_list	*cursor;
	void	*new_content;

	if (!lst || !f)
		return (NULL);
	new_content = f(lst->content);
	new = ft_lstnew(new_content);
	if (!new)
		return (del(new_content), NULL);
	cursor = new;
	while (lst->next)
	{
		lst = lst->next;
		new_content = f(lst->content);
		tmp = ft_lstnew(new_content);
		if (!tmp)
			return (del(new_content), ft_lstclear(&new, del), NULL);
		cursor->next = tmp;
		cursor = cursor->next;
	}
	return (new);
}
