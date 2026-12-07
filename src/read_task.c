/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_task.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:11:14 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/07 20:48:51 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "read_task.h"
#include "user_input.h"
#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

t_list	*read_tasks(const char *filepath)
{
	FILE	*f;
	t_task	*task;
	t_list	*lst;
	char	*line;

	f = fopen(filepath, "r+");
	if (!f)
		return (NULL);
	lst = NULL;
	line = ft_readline(f);
	while (!ft_strchr(line, EOF))
	{
		if (!*line)
		{
			free(line);
			line = ft_readline(f);
			continue ;
		}
		task = parse_line(line);
		free(line);
		line = ft_readline(f);
		if (task)
			ft_lstadd_back(&lst, ft_lstnew(task));
	}
	fclose(f);
	return (free(line), lst);
}

t_task	*parse_line(char *line)
{
	t_task	*task;
	char	*subline;
	char	error_parsing;

	error_parsing = 0;
	if (!line || !*line)
		return (NULL);
	task = ft_calloc(1, sizeof(t_task));
	if (!task)
		return (NULL);
	subline = NULL;
	error_parsing += parse_param(line, "ID", task, subline);
	error_parsing += parse_param(line, "CAT", task, subline);
	error_parsing += parse_param(line, "TITLE", task, subline);
	error_parsing += parse_param(line, "PRIO", task, subline);
	error_parsing += parse_param(line, "STATUS", task, subline);
	error_parsing += parse_param(line, "BEGIN", task, subline);
	error_parsing += parse_param(line, "END", task, subline);
	if (error_parsing)
		return (deltask(task), NULL);
	return (task);
}

char	parse_param(char *line, const char *param, t_task *task, char *subline)
{
	if (ft_strncmp(param, "ID", ft_strlen(param)) == 0)
	{
		subline = copyfromto(line, "ID: ", ';', subline);
		task->id = ft_atoi(subline);
		free(subline);
	}
	else if (ft_strncmp(param, "CAT", ft_strlen(param)) == 0)
		task->category = copyfromto(line, "CAT: \"", '\"', subline);
	else if (ft_strncmp(param, "TITLE", ft_strlen(param)) == 0)
		task->title = copyfromto(line, "TITLE: \"", '\"', subline);
	else if (ft_strncmp(param, "PRIO", ft_strlen(param)) == 0)
	{
		subline = copyfromto(line, "PRIO: ", ';', subline);
		task->priority = ft_atoi(subline);
		free(subline);
	}
	else if (ft_strncmp(param, "STATUS", ft_strlen(param)) == 0)
		task->status = copyfromto(line, "STATUS: \"", '\"', subline);
	else if (ft_strncmp(param, "BEGIN", ft_strlen(param)) == 0)
		task->begin = copyfromto(line, "BEGIN: \"", '\"', subline);
	else if (ft_strncmp(param, "END", ft_strlen(param)) == 0)
		task->end = copyfromto(line, "END: \"", '\"', subline);
	return (check_param(task, param));
}

char	check_param(t_task *task, const char *param)
{
	if (ft_strncmp(param, "ID", ft_strlen(param)) == 0)
		if (!task->id)
			return (ft_putendl_fd("Error parsing ID", 2), 1);
	if (ft_strncmp(param, "CAT", ft_strlen(param)) == 0)
		if (!task->category)
			return (ft_putendl_fd("Error parsing CAT", 2), (char) 1 << 1);
	if (ft_strncmp(param, "TITLE", ft_strlen(param)) == 0)
		if (!task->title)
			return (ft_putendl_fd("Error parsing TITLE", 2), (char) 1 << 2);
	if (ft_strncmp(param, "PRIO", ft_strlen(param)) == 0)
		if (!task->priority)
			return (ft_putendl_fd("Error parsing PRIO", 2), (char) 1 << 3);
	if (ft_strncmp(param, "STATUS", ft_strlen(param)) == 0)
		if (!task->status)
			return (ft_putendl_fd("Error parsing STATUS", 2), (char) 1 << 4);
	if (ft_strncmp(param, "BEGIN", ft_strlen(param)) == 0)
		if (!task->begin)
			return (ft_putendl_fd("Error parsing BEGIN", 2), (char) 1 << 5);
	if (ft_strncmp(param, "END", ft_strlen(param)) == 0)
		if (!task->end)
			return (ft_putendl_fd("Error parsing END", 2), (char) 1 << 6);
	return (0);
}

char	*copyfromto(const char *line, const char *from, char to, char *copy)
{
	unsigned int	index_from;

	if (copy)
		free(copy);
	if (!ft_strnstr(line, from, ft_strlen(line)))
	{
		fprintf(stderr, "parsing %s: not found\n", from);
		return (NULL);
	}
	index_from = (unsigned int)(ft_strnstr(line, from, ft_strlen(line))
			+ ft_strlen(from) - line);
	copy = ft_substr(line, (size_t) index_from, (size_t)
			(ft_strchr(line + index_from, to) - (line + index_from)));
	if (!copy)
		return (NULL);
	return (copy);
}
