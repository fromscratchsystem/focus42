/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settask_command.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:03:53 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:46:56 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SETTASK_COMMAND_H
# define SETTASK_COMMAND_H

# include "task.h"

void	settask(t_task *task, const char *option);
void	gettask_option(t_task *task);

#endif
