/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:46:17 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/30 14:58:55 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "task.h"
#include "libft/libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	isvaliddate(const char *date);
char	*ft_readline(FILE *f);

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
	index_from = (unsigned int) (ft_strnstr(line, from, ft_strlen(line))
		+ ft_strlen(from) - line);
	copy = ft_substr(line, (size_t) index_from, (size_t)
			(ft_strchr(line + index_from, to) - (line + index_from)));
	if (!copy)
		return (NULL);
	return (copy);
}

t_task	*parse_line(char *line)
{
	t_task	*task;
	char	*subline;

	if (!line || !*line)
		return (NULL);
	task = ft_calloc(1, sizeof(t_task));
	if (!task)
		return (NULL);
	subline = NULL;
	subline = copyfromto(line, "ID: ", ';', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing ID\n");
		return (deltask(task), NULL);
	}
	task->id = ft_atoi(subline);
	subline = copyfromto(line, "CAT: \"", '\"', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing CAT\n");
		return (deltask(task), NULL);
	}
	task->category = ft_strdup(subline);
	subline = copyfromto(line, "TITLE: \"", '\"', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing TITLE\n");
		return (deltask(task), NULL);
	}
	task->title = ft_strdup(subline);
	subline = copyfromto(line, "PRIO: ", ';', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing PRIO\n");
		return (deltask(task), NULL);
	}
	task->priority = ft_atoi(subline);
	subline = copyfromto(line, "STATUS: \"", '\"', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing STATUS\n");
		return (deltask(task), NULL);
	}
	task->status = ft_strdup(subline);
	subline = copyfromto(line, "BEGIN: \"", '\"', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing BEGIN\n");
		return (deltask(task), NULL);
	}
	task->begin = ft_strdup(subline);
	subline = copyfromto(line, "END: \"", '\"', subline);
	if (!subline)
	{
		fprintf(stderr, "Error parsing END\n");
		return (deltask(task), NULL);
	}
	task->end = ft_strdup(subline);
	return (free(subline), task);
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

int	isvaliddate(const char *date)
{
	size_t	len_date;
	char	*tmp;

	if (!date)
		return (0);
	len_date = ft_strlen(date);
	if (len_date < 8 || len_date > 12 || len_date % 4)
		return (0);
	tmp = ft_substr(date, 0, 4);
	if (ft_atoi(tmp) < 1970)
		return (free(tmp), 0);
	free(tmp);
	tmp = ft_substr(date, 4, 2);
	if (ft_atoi(tmp) < 1 || ft_atoi(tmp) > 12)
		return (free(tmp), 0);
	free(tmp);
	tmp = ft_substr(date, 6, 2);
	if (ft_atoi(tmp) < 1 || ft_atoi(tmp) > 31)
		return (free(tmp), 0);
	if (len_date == 8)
		return (free(tmp), 1);
	tmp = ft_substr(date, 8, 2);
	if (ft_atoi(tmp) < 1 || ft_atoi(tmp) > 23)
		return (free(tmp), 0);
	free(tmp);
	tmp = ft_substr(date, 10, 2);
	if (ft_atoi(tmp) < 0 || ft_atoi(tmp) > 59)
		return (free(tmp), 0);
	return (free(tmp), 1);
}

void add_task(t_list **lst, int *last_id)
{
	t_task	*task;
	char	*line;

	task = tasknew(++(*last_id), "", "", 0);
	if (!task)
		return ;
	printf("TITLE: ");
	line = ft_readline(stdin);
	settask_title(task, line);
	free(line);
	printf("CATEGORY: ");
	line = ft_readline(stdin);
	settask_cat(task, line);
	free(line);
	printf("PRIORITY: ");
	line = ft_readline(stdin);
	settask_prio(task, ft_atoi(line));
	free(line);
	printf("END DATE(YYYYMMDD[HHMM]): ");
	line = ft_readline(stdin);
	while (!isvaliddate(line))
	{
		free(line);
		printf("END DATE(YYYYMMDD[HHMM]): ");
		line = ft_readline(stdin);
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

int	main(int ac, char **av)
{
	int		opt;
	t_list	**lst;
	t_list	*tmp;
	int		last_id;
	int		id;

	if (ac == 1)
		return (1);
	lst = malloc(sizeof(t_list *));
	if (!lst)
		return (1);
	last_id = 0;
	*lst = read_tasks();
	if (!*lst)
		puts("empty task list");
	if (*lst)
		last_id = ((t_task *) ft_lstlast(*(lst))->content)->id;
	opt = getopt(ac, av, "ad:f:l::s:");
	while (opt != -1)
	{
		if (opt == 'l')
		{
			if (optarg)
				display_by_status(*lst, optarg);
			else
				ft_lstiter(*lst, display_task);
		}
		else if (opt == 'a')
		{
			add_task(lst, &last_id);
			if (!*lst)
			{
				fprintf(stderr, "Error: initialization of new task\n");
				return (1);
			}
		}
		else if (opt == 'd')
		{
			id = ft_atoi(optarg);
			tmp = gettask_byid(*lst, id);
			if (!tmp)
			{
				fprintf(stderr, "Error: id not found\n");
				break ;
			}
			display_task(tmp->content);
			delnode(*lst, tmp, deltask);
		}
		else if (opt == 'f')
		{
			id = ft_atoi(optarg);
			tmp = gettask_byid(*lst, id);
			if (!tmp)
			{
				fprintf(stderr, "Error: id not found\n");
				break ;
			}
			settask_status(tmp->content, "DONE");
			display_task(tmp->content);
		}
		else if (opt == 's')
		{
			id = ft_atoi(optarg);
			gettask_option((t_task *) gettask_byid(*lst, id)->content);
		}
		opt = getopt(ac, av, "ad:f:l::");
	}
	save(*lst);
	return (ft_lstclear(lst, deltask), free(lst), 0);
}
