/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:52:11 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:57:26 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "display.h"
#include "task.h"
#include <stdio.h>

void	display_by_status(t_list *head, const char *status)
{
	t_task	*task;

	if (!head || !status)
		return ;
	while (head)
	{
		task = (t_task *) head->content;
		if (ft_strncmp(task->status, status, ft_strlen(status)) == 0)
			display_task(task);
		head = head->next;
	}
}

void	display_task(void *content)
{
	t_task	*task;

	task = (t_task *) content;
	printf("ID: %d; PRIO: %d; BEGIN: \"%s\"; CAT: \"%s\"; TITLE: \"%s\"; "
		"END: \"%s\"; STATUS: \"%s\"\n",
		task->id, task->priority, task->begin, task->category, task->title,
		task->end, task->status);
}
