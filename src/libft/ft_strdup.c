/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:24:14 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/20 18:55:04 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	len_s;

	if (!s)
		return (NULL);
	len_s = ft_strlen(s);
	dup = malloc(len_s + 1);
	if (!dup)
		return (NULL);
	dup = ft_memcpy(dup, s, len_s + 1);
	return (dup);
}
