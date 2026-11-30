/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:46:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/30 20:58:47 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft.h"
#include <getopt.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char	*ft_readline(FILE *f);

int	isvaliddate(const char *date);

char	*getprompt(char *prompt)
{
	ft_putstr_fd(prompt, 1);
	return (ft_readline(stdin));
}

void	settask(t_task *task, const char *option)
{
	char	*line;

	if (!option || !task)
		return ;
	if (ft_strncmp(option, "cat", ft_strlen("cat")) == 0)
	{
		if (task->category)
			free(task->category);
		task->category = getprompt("ENTER CATEGORY: ");
		return ;
	}
	if (ft_strncmp(option, "prio", ft_strlen("prio")) == 0)
	{
		line = getprompt("ENTER PRIORITY: ");
		task->priority = ft_atoi(line);
		return (free(line));
	}
	if (ft_strncmp(option, "title", ft_strlen("title")) == 0)
	{
		if (task->title)
			free(task->title);
		task->title = getprompt("ENTER TITLE");
		return ;
	}
	if (ft_strncmp(option, "end", ft_strlen("end")) == 0)
	{
		if (task->end)
			free(task->end);
		line = getprompt("ENTER END DATE (YYYYMMDD[HHMM]): ");
		while (!isvaliddate(line))
		{
			free(line);
			line = getprompt("ENTER END DATE (YYYYMMDD[HHMM]): ");
		}
		task->end = ft_strdup(line);
		return (free(line));
	}
	if (ft_strncmp(option, "status", ft_strlen("status")) == 0)
	{
		if (task->status)
			free(task->status);
		task->status = getprompt("ENTER STATUS: ");
		return ;
	}
}

void	gettask_option(t_task *task)
{
	char	*option;

	option = getprompt("WHICH PARAMETER? ");
	settask(task, option);
	free(option);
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

char	*ft_readline(FILE *f)
{
	char	*buf;
	char	*minibuf;
	char	*readed;

	buf = ft_calloc(1024, 1);
	if (!buf)
		return (NULL);
	minibuf = ft_calloc(2, 1);
	if (!minibuf)
		return (free(buf), NULL);
	while (fread(minibuf, 1, 1, f))
	{
		if (*minibuf == '\n')
		{
			readed = ft_strdup(buf);
			return (free(buf), free(minibuf), readed);
		}
		ft_strlcat(buf, minibuf, 1024);
	}
	readed = ft_strdup(buf);
	return (free(buf), free(minibuf), readed);
}

t_list	*read_tasks(void)
{
	FILE	*f;
	t_task	*task;
	t_list	*lst;
	char	*line;
	char	*filepath;

	filepath = ft_strjoin(getenv("HOME"), "/.focus42");
	f = fopen(filepath, "r+");
	if (!f)
		return (NULL);
	lst = NULL;
	line = ft_readline(f);
	task = parse_line(line);
	free(line);
	while (task)
	{
		ft_lstadd_back(&lst, ft_lstnew(task));
		line = ft_readline(f);
		task = parse_line(line);
		free(line);
	}
	fclose(f);
	return (free(filepath), lst);
}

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

int	check_bissextile(int year)
{
	if ((!(year % 4) && (year % 100)) || !(year % 400))
		return (1);
	return (0);
}

int	check_year(const char *date)
{
	char	*year;
	int		iyear;

	year = ft_substr(date, 0, 4);
	iyear = ft_atoi(year);
	if (iyear < 1970)
		return (free(year), 0);
	return (free(year), 1);
}

int	check_month(const char *date)
{
	char	*month;
	int		imonth;

	month = ft_substr(date, 4, 2);
	imonth = ft_atoi(month);
	if (imonth < 1 || imonth > 12)
		return (free(month), 0);
	return (free(month), 1);
}

int	check_day_before_august(int day, int month, int year)
{
	if (month < 8)
	{
		if (month % 2)
		{
			if (day < 1 || day > 31)
				return (0);
		}
		else
		{
			if (month == 2)
			{
				if (day < 1 || (check_bissextile(year) && day > 29))
					return (0);
				else if (!check_bissextile(year) && day > 28)
					return (0);
			}
			if (day < 1 || day > 30)
				return (0);
		}
	}
	return (1);
}

int	check_day(const char *date)
{
	char	*day;
	char	*month;
	char	*year;
	int		iday;
	int		imonth;

	day = ft_substr(date, 6, 2);
	month = ft_substr(date, 4, 2);
	year = ft_substr(date, 0, 4);
	iday = ft_atoi(day);
	imonth = ft_atoi(month);
	if (!check_day_before_august(iday, imonth, ft_atoi(year)))
		return (free(day), free(month), free(year), 0);
	if (imonth >= 8)
	{
		if (imonth % 2)
			if (iday < 1 || iday > 30)
				return (free(day), free(month), free(year), 0);
		if (!(imonth % 2))
			if (iday < 1 || iday > 31)
				return (free(day), free(month), free(year), 0);
	}
	return (free(day), free(month), free(year), 1);
}

int	check_hour(const char *date)
{
	char	*hour;
	int		ihour;

	hour = ft_substr(date, 8, 2);
	ihour = ft_atoi(hour);
	if (ihour < 0 || ihour > 23)
		return (free(hour), 0);
	return (free(hour), 1);
}

int	check_minute(const char *date)
{
	char	*minute;
	int		iminute;

	minute = ft_substr(date, 10, 2);
	iminute = ft_atoi(minute);
	if (iminute < 0 || iminute > 59)
		return (free(minute), 0);
	return (free(minute), 1);
}

int	isvaliddate(const char *date)
{
	size_t	len_date;
	int		valid;

	if (!date)
		return (0);
	len_date = ft_strlen(date);
	if (len_date < 8 || len_date > 12 || len_date % 4)
		return (0);
	valid = 0;
	valid += check_year(date);
	valid += check_month(date);
	valid += check_day(date);
	valid += check_hour(date);
	valid += check_minute(date);
	return (valid == 5);
}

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

void	delnode(t_list *head, t_list *target, void (*del)(void *))
{
	t_list	*prev;

	if (!head || !target)
		return ;
	prev = ft_lstgetprev(head, target);
	prev->next = target->next;
	ft_lstdelone(target, del);
}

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
	delnode(*lst, tmp, deltask);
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

void	set_command(t_list **lst, int ac, char **av)
{
	t_list	*tmp;

	if (ac != 4)
		return (ft_putendl_fd("Error: missing argument: id or status", 2));
	tmp = gettask_byid(*lst, ft_atoi(av[2]));
	if (!tmp)
		return (ft_putendl_fd("Error: id not found", 2));
	settask_status(tmp->content, av[3]);
	display_task(tmp->content);
}

void	parse_args(int ac, char **av, t_list **lst)
{
	int		last_id;

	last_id = ((t_task *) ft_lstlast(*lst)->content)->id;
	if (ac == 1)
		return ;
	if (ft_strncmp("add", av[1], ft_strlen(av[1])) == 0)
		add_task(lst, &last_id);
	else if (ft_strncmp("list", av[1], ft_strlen(av[1])) == 0)
		list_command(lst, ac, av);
	else if (ft_strncmp("done", av[1], ft_strlen(av[1])) == 0)
		done_command(lst, ac, av);
	else if (ft_strncmp("delete", av[1], ft_strlen(av[1])) == 0)
		delete_command(lst, ac, av);
	else if (ft_strncmp("set", av[1], ft_strlen(av[1])) == 0)
		set_command(lst, ac, av);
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
		puts("empty task list");
	parse_args(ac, av, lst);
	save(*lst);
	return (ft_lstclear(lst, deltask), free(lst), 0);
}
