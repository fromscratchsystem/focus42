/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settask_command.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:24:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:47:53 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "settask_command.h"
#include "task.h"
#include "user_input.h"
#include <stdlib.h>

void	settask(t_task *task, const char *option)
{
	char	*line;

	if (!option || !task)
		return ;
	if (ft_strncmp(option, "cat", ft_strlen("cat")) == 0)
		settask_no_dup_cat(task, getprompt("ENTER CATEGORY"));
	else if (ft_strncmp(option, "prio", ft_strlen("prio")) == 0)
	{
		line = getprompt("ENTER PRIORITY: ");
		task->priority = ft_atoi(line);
		return (free(line));
	}
	else if (ft_strncmp(option, "title", ft_strlen("title")) == 0)
		settask_no_dup_title(task, getprompt("ENTER TITLE"));
	else if (ft_strncmp(option, "end", ft_strlen("end")) == 0)
	{
		settask_no_dup_end(task,
			getprompt("ENTER END DATE (YYYYMMDD[HHMM]): "));
		while (!isvaliddate(task->end))
			settask_no_dup_end(task,
				getprompt("ENTER END DATE (YYYYMMDD[HHMM]): "));
	}
	else if (ft_strncmp(option, "status", ft_strlen("status")) == 0)
		settask_no_dup_status(task, getprompt("ENTER STATUS"));
}

void	gettask_option(t_task *task)
{
	char	*option;

	option = getprompt("WHICH PARAMETER? ");
	settask(task, option);
	free(option);
}
