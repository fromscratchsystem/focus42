/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 20:08:19 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/19 15:18:09 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_isset(char c, char const *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	len;

	if (!s1)
		return (NULL);
	if (!*s1)
		return (ft_strdup(""));
	while (ft_isset(*s1, set))
		s1++;
	len = ft_strlen(s1);
	while (len > 0 && ft_isset(s1[len - 1], set))
		len--;
	return (ft_substr(s1, 0, len));
}
