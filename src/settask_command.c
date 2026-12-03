/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settask_command.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:24:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 20:06:58 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "settask_command.h"
#include "task.h"
#include "user_input.h"
#include <stdlib.h>

void	settask(t_task *t, const char *option)
{
	char	*end_copy;

	if (!option || !t)
		return ;
	if (ft_strncmp(option, "cat", ft_strlen("cat")) == 0)
		settask_no_dup_cat(t, getprompt("ENTER CATEGORY: "));
	else if (ft_strncmp(option, "prio", ft_strlen("prio")) == 0)
		t->priority = get_int("ENTER PRIORITY: ");
	else if (ft_strncmp(option, "title", ft_strlen("title")) == 0)
		settask_no_dup_title(t, getprompt("ENTER TITLE: "));
	else if (ft_strncmp(option, "end", ft_strlen("end")) == 0)
	{
		end_copy = ft_strdup(t->end);
		settask_no_dup_end(t, getprompt("ENTER END DATE (YYYYMMDD[HHMM]): "));
		while (!isvaliddate(t->end))
		{
			settask_no_dup_end(t, getprompt("END DATE (YYYYMMDD[HHMM]): "));
			if (!*t->end)
				return (settask_no_dup_end(t, end_copy));
		}
	}
	else if (ft_strncmp(option, "status", ft_strlen("status")) == 0)
		settask_no_dup_status(t, getprompt("ENTER STATUS: "));
	else
		ft_putendl_fd("Parameter unrecognized", 2);
}

void	gettask_option(t_task *task)
{
	char	*option;

	option = getprompt("WHICH PARAMETER(category, title, end(date), status)? ");
	settask(task, option);
	free(option);
}
