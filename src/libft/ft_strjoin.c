/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:53:48 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/17 15:21:05 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	len_s1;
	size_t	len_s2;

	if (!s1)
	{
		if (s2)
			return (ft_strdup(s2));
		return (NULL);
	}
	if (!s2)
		return (ft_strdup(s1));
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	joined = ft_calloc(len_s1 + len_s2 + 1, 1);
	if (!joined)
		return (NULL);
	joined = ft_memcpy(joined, s1, len_s1);
	ft_strlcat(joined, s2, len_s1 + len_s2 + 1);
	return (joined);
}
