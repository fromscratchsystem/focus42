/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_task.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:10:07 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/07 20:16:20 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef READ_TASK_H
# define READ_TASK_H

# include "task.h"

t_list	*read_tasks(const char *filepath);
t_task	*parse_line(char *line);
char	parse_param(char *line, const char *param, t_task *task, char *subline);
char	check_param(t_task *task, const char *param);
char	*copyfromto(const char *line, const char *from, char to, char *copy);

#endif
