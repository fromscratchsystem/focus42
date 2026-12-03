/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settask_no_dup.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:58:54 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 17:02:32 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft.h"
#include <stdlib.h>

void	settask_no_dup_end(t_task *task, char *end)
{
	if (task->end)
		free(task->end);
	task->end = end;
}

void	settask_no_dup_status(t_task *task, char *status)
{
	if (task->status)
		free(task->status);
	task->status = status;
}

void	settask_no_dup_title(t_task *task, char *title)
{
	if (task->title)
		free(task->title);
	task->title = title;
}

void	settask_no_dup_cat(t_task *task, char *cat)
{
	if (task->category)
		free(task->category);
	task->category = cat;
}
