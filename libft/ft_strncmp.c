/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:03:47 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/04 14:05:11 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned char	*p_s1;
	unsigned char	*p_s2;
	size_t			i;

	p_s1 = (unsigned char *) s1;
	p_s2 = (unsigned char *) s2;
	i = 0;
	while (i < n && p_s1[i])
	{
		if (p_s1[i] - p_s2[i] != 0)
			return (p_s1[i] - p_s2[i]);
		i++;
	}
	if (i < n)
		return (p_s1[i] - p_s2[i]);
	return (0);
}
