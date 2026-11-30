/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:39:52 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/19 18:27:24 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	final_len;

	if (!s || ft_strlen(s) < start)
		return (ft_strdup(""));
	final_len = ft_strlen(s) - start;
	if (len < final_len)
		final_len = len;
	str = malloc(final_len + 1);
	if (!str)
		return (NULL);
	ft_strlcpy(str, s + start, final_len + 1);
	return (str);
}
