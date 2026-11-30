/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:58:37 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/20 20:52:21 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*p_s;

	if (!s)
		return (0);
	p_s = (char *) s;
	if (!*p_s)
	{
		if ((unsigned char) c == 0)
			return (p_s);
		return (0);
	}
	if ((unsigned char) c == 0)
		return (p_s + ft_strlen(s));
	while (*p_s)
		p_s++;
	p_s--;
	while (*p_s != (char) c && p_s > s)
		p_s--;
	if (*p_s == (char) c)
		return (p_s);
	return (0);
}
