/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:46:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:53:24 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft.h"
#include "read_task.h"
#include "user_input.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void	save(t_list *lst)
{
	FILE	*f;
	t_task	*task;
	char	*filepath;

	filepath = ft_strjoin(getenv("HOME"), "/.focus42");
	f = fopen(filepath, "w+");
	while (lst)
	{
		task = (t_task *) lst->content;
		fprintf(f, "ID: %d; PRIO: %d; BEGIN: \"%s\"; CAT: \"%s\"; "
			"TITLE: \"%s\"; END: \"%s\"; STATUS: \"%s\"\n",
			task->id, task->priority, task->begin, task->category, task->title,
			task->end, task->status);
		lst = lst->next;
	}
	fclose(f);
	free(filepath);
}

int	main(int ac, char **av)
{
	t_list	**lst;

	if (ac == 1)
		return (1);
	lst = malloc(sizeof(t_list *));
	if (!lst)
		return (1);
	*lst = read_tasks();
	if (!*lst)
		ft_putendl_fd("empty task list", 1);
	parse_args(ac, av, lst);
	save(*lst);
	return (ft_lstclear(lst, deltask), free(lst), 0);
}
