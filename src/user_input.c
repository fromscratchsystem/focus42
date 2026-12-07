/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   user_input.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:39:52 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/07 20:31:14 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "user_input.h"
#include "commands.h"
#include "task.h"
#include "libft.h"
#include "check_date.h"
#include "check_time.h"
#include <stdlib.h>

char	*getprompt(const char *prompt)
{
	ft_putstr_fd(prompt, 1);
	return (ft_readline(stdin));
}

char	*ft_readline(FILE *f)
{
	char	*buf;
	char	*minibuf;
	char	*readed;
	char	c;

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
	c = EOF;
	ft_strlcat(buf, &c, 1024);
	return (free(minibuf), buf);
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

void	parse_args(int ac, char **av, t_list **lst)
{
	int		last_id;

	if (!*lst)
		last_id = 0;
	else
	{
		if (!ft_lstlast(*lst)->content)
			return ;
		last_id = ((t_task *) ft_lstlast(*lst)->content)->id;
	}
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

int	get_int(const char *prompt)
{
	char	*line;
	int		n;

	if (!prompt)
		return (0);
	line = getprompt(prompt);
	n = ft_atoi(line);
	free(line);
	return (n);
}
