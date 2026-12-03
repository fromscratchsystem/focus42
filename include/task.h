/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   task.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:04:49 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 17:01:04 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TASK_H
# define TASK_H
# include <time.h>
# include "libft.h"

typedef struct s_task
{
	int				id;
	int				priority;
	char			*title;
	char			*category;
	char			*begin;
	char			*end;
	char			*status;
}	t_task;

t_task	*tasknew(int id, char *title, char *category, int priority);
void	deltask(void *task);
void	settask_end(t_task *task, char *end);
void	settask_status(t_task *task, char *status);
void	settask_title(t_task *task, char *title);
void	settask_cat(t_task *task, char *cat);
void	settask_prio(t_task *task, int prio);
void	settask_no_dup_end(t_task *task, char *end);
void	settask_no_dup_status(t_task *task, char *status);
void	settask_no_dup_title(t_task *task, char *title);
void	settask_no_dup_cat(t_task *task, char *cat);
t_list	*gettask_byid(t_list *lst, int id);
char	*ft_gettime(time_t timestamp);

#endif
