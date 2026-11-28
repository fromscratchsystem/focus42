/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gettask.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:56:28 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/28 16:02:20 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"

t_list	*gettask_byid(t_list *lst, int id)
{
	t_task	*task;

	while (lst)
	{
		task = (t_task *) lst->content;
		if (task->id == id)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}
