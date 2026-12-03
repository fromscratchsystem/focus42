/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:21:25 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:48:23 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMMANDS_H
# define COMMANDS_H

# include "libft.h"

void	add_task(t_list **lst, int *last_id);
void	set_command(t_list **lst, int ac, char **av);
void	list_command(t_list **lst, int ac, char **av);
void	delete_command(t_list **lst, int ac, char **av);
void	done_command(t_list **lst, int ac, char **av);

#endif
