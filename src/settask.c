/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settask.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:03:47 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/28 15:31:02 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft/libft.h"
#include <stdlib.h>

void	settask_end(t_task *task, char *end)
{
	if (task->end)
		free(task->end);
	task->end = ft_strdup(end);
}

void	settask_status(t_task *task, char *status)
{
	if (task->status)
		free(task->status);
	task->status = ft_strdup(status);
}

void	settask_title(t_task *task, char *title)
{
	if (task->title)
		free(task->title);
	task->title = ft_strdup(title);
}

void	settask_prio(t_task *task, int prio)
{
	task->priority = prio;
}

void	settask_cat(t_task *task, char *cat)
{
	if (task->category)
		free(task->category);
	task->category = ft_strdup(cat);
}

