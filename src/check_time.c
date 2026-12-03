/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_time.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:35:06 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:37:14 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "check_time.h"
#include "libft.h"
#include <stdlib.h>

int	check_hour(const char *date)
{
	char	*hour;
	int		ihour;

	hour = ft_substr(date, 8, 2);
	ihour = ft_atoi(hour);
	if (ihour < 0 || ihour > 23)
		return (free(hour), 0);
	return (free(hour), 1);
}

int	check_minute(const char *date)
{
	char	*minute;
	int		iminute;

	minute = ft_substr(date, 10, 2);
	iminute = ft_atoi(minute);
	if (iminute < 0 || iminute > 59)
		return (free(minute), 0);
	return (free(minute), 1);
}
