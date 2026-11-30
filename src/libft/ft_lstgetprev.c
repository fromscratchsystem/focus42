/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstgetprev.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:07:05 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/28 16:11:21 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstgetprev(t_list *head, t_list *target)
{
	if (!head || !target)
		return (0);
	if (head == target)
		return (target);
	while (head)
	{
		if (head->next == target)
			return (head);
		head = head->next;
	}
	return (head);
}
