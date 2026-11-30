/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:54:00 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/20 20:51:07 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*p_s;

	p_s = (char *) s;
	if ((unsigned char) c == 0)
		return (p_s + ft_strlen(s));
	while (*p_s != (char) c && *p_s)
		p_s++;
	if (*p_s)
		return (p_s);
	return (0);
}
