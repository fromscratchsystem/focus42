/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelnode.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:46:22 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 17:47:06 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelnode(t_list **head, t_list *target, void (*del)(void *))
{
	t_list	*prev;

	if (!*head || !target)
		return ;
	if (*head == target)
	{
		*head = (*head)->next;
		ft_lstdelone(target, del);
		return ;
	}
	prev = ft_lstgetprev(*head, target);
	prev->next = target->next;
	ft_lstdelone(target, del);
}
