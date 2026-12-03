/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   user_input.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:34:02 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:44:24 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef USER_INPUT_H
# define USER_INPUT_H

# include <stdio.h>
# include "libft.h"

char	*ft_readline(FILE *f);
int		isvaliddate(const char *date);
char	*getprompt(char *prompt);
void	parse_args(int ac, char **av, t_list **lst);

#endif
