/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   task.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:13:33 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/28 19:34:38 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "task.h"
#include <stdlib.h>
#include <time.h>

t_task	*tasknew(int id, char *title, char *category, int priority)
{
	t_task		*new;

	new = malloc(sizeof(t_task));
	if (!new)
		return (NULL);
	new->id = id;
	new->title = ft_strdup(title);
	if (!new->title)
		return (free(new), NULL);
	if (!category)
		new->category = ft_strdup("N/A");
	else
		new->category = ft_strdup(category);
	if (!new->category)
		return (free(new->title), free(new), NULL);
	new->priority = priority;
	new->begin = ft_gettime(time(NULL));
	new->end = NULL;
	new->status = NULL;
	return (new);
}

void	deltask(void *task)
{
	t_task	*p_task;

	if (!task)
		return ;
	p_task = (t_task *) task;
	if (!p_task)
		return ;
	free(p_task->title);
	free(p_task->category);
	free(p_task->begin);
	free(p_task->end);
	free(p_task->status);
	free(task);
}

static void	my_ft_strlcat(char *dest, char *src, size_t n)
{
	ft_strlcat(dest, src, n);
	free(src);
}

char	*ft_gettime(time_t timestamp)
{
	char		*datetime;
	char		*tmp;
	struct tm	*time_infos;

	datetime = ft_calloc(15, 1);
	if (!datetime)
		return (NULL);
	time_infos = localtime(&timestamp);
	tmp = ft_itoa(time_infos->tm_year + 1900);
	my_ft_strlcat(datetime, tmp, 15);
	tmp = ft_itoa(time_infos->tm_mon + 1);
	my_ft_strlcat(datetime, tmp, 15);
	tmp = ft_itoa(time_infos->tm_mday);
	my_ft_strlcat(datetime, tmp, 15);
	tmp = ft_itoa(time_infos->tm_hour);
	my_ft_strlcat(datetime, tmp, 15);
	tmp = ft_itoa(time_infos->tm_min);
	my_ft_strlcat(datetime, tmp, 15);
	tmp = ft_itoa(time_infos->tm_sec);
	my_ft_strlcat(datetime, tmp, 15);
	return (datetime);
}
