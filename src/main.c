/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:46:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/07 20:40:50 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft.h"
#include "read_task.h"
#include "user_input.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void	save(t_list *lst, const char *filepath)
{
	FILE	*f;
	t_task	*task;

	f = fopen(filepath, "w+");
	while (lst)
	{
		if (!lst->content)
		{
			lst = lst->next;
			continue ;
		}
		task = (t_task *) lst->content;
		fprintf(f, "ID: %d; PRIO: %d; BEGIN: \"%s\"; CAT: \"%s\"; "
			"TITLE: \"%s\"; END: \"%s\"; STATUS: \"%s\"\n",
			task->id, task->priority, task->begin, task->category, task->title,
			task->end, task->status);
		lst = lst->next;
	}
	fprintf(f, "\n");
	fclose(f);
}

int	main(int ac, char **av)
{
	t_list	**lst;
	char	*filepath;

	if (ac == 1)
		return (1);
	lst = malloc(sizeof(t_list *));
	if (!lst)
		return (1);
	filepath = ft_strjoin(getenv("HOME"), "/.focus42");
	*lst = read_tasks(filepath);
	if (!*lst)
		ft_putendl_fd("empty task list", 1);
	parse_args(ac, av, lst);
	save(*lst, filepath);
	return (free(filepath), ft_lstclear(lst, deltask), free(lst), 0);
}
