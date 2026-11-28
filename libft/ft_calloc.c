/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:15:37 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/19 18:21:58 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdint.h>

void	*ft_calloc(size_t n, size_t size)
{
	void	*allocated;

	if (n > SIZE_MAX / size || size > SIZE_MAX / n)
		return (NULL);
	allocated = malloc(n * size);
	if (!allocated)
		return (NULL);
	ft_bzero(allocated, n * size);
	return (allocated);
}
