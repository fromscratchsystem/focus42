/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:43:03 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/17 12:12:56 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	len_src;
	size_t	i;

	if (!dst)
	{
		if (src)
			return (ft_strlen(src));
		else
			return (0);
	}
	len_dst = 0;
	while (len_dst < size && dst[len_dst])
		len_dst++;
	if (len_dst == size)
		return (len_dst + ft_strlen(src));
	len_src = ft_strlen(src);
	i = 0;
	while (src[i] && i + len_dst < size - 1)
	{
		dst[i + len_dst] = src[i];
		i++;
	}
	dst[i + len_dst] = '\0';
	return (len_dst + len_src);
}
