/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:16:33 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 19:41:12 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "commands.h"
#include "libft.h"
#include "task.h"
#include "display.h"
#include "user_input.h"
#include "settask_command.h"
#include <stdlib.h>

void	add_task(t_list **lst, int *last_id)
{
	t_task	*task;
	char	*line;

	task = tasknew(++(*last_id), "", "", 0);
	if (!task)
		return ;
	line = getprompt("TITLE: ");
	settask_title(task, line);
	free(line);
	line = getprompt("CATEGORY: ");
	settask_cat(task, line);
	free(line);
	line = getprompt("PRIORITY: ");
	settask_prio(task, ft_atoi(line));
	free(line);
	line = getprompt("END DATE(YYYYMMDD[HHMM]): ");
	while (!isvaliddate(line))
	{
		free(line);
		line = getprompt("END DATE(YYYYMMDD[HHMM]): ");
	}
	settask_end(task, line);
	settask_status(task, "TODO");
	ft_lstadd_back(lst, ft_lstnew(task));
	return (free(line));
}

void	set_command(t_list **lst, int ac, char **av)
{
	t_list	*tmp;

	if (ac != 3)
		return (ft_putendl_fd("Error: missing argument: id", 2));
	tmp = gettask_byid(*lst, ft_atoi(av[2]));
	if (!tmp)
		return (ft_putendl_fd("Error: id not found", 2));
	gettask_option((t_task *) tmp->content);
	display_task(tmp->content);
}

void	list_command(t_list **lst, int ac, char **av)
{
	if (ac == 3)
		display_by_status(*lst, av[2]);
	else
		ft_lstiter(*lst, display_task);
}

void	delete_command(t_list **lst, int ac, char **av)
{
	t_list	*tmp;

	if (ac != 3)
		return (ft_putendl_fd("Error: missing argument: id", 2));
	tmp = gettask_byid(*lst, ft_atoi(av[2]));
	if (!tmp)
		return (ft_putendl_fd("Error: id not found", 2));
	display_task(tmp->content);
	ft_lstdelnode(*lst, tmp, deltask);
}

void	done_command(t_list **lst, int ac, char **av)
{
	t_list	*tmp;

	if (ac != 3)
		return (ft_putendl_fd("Error: missing argument: id", 2));
	tmp = gettask_byid(*lst, ft_atoi(av[2]));
	if (!tmp)
		return (ft_putendl_fd("Error: id not found", 2));
	settask_status(tmp->content, "DONE");
	display_task(tmp->content);
}
