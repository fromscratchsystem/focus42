/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_date.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:32:26 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:34:35 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "check_date.h"
#include <stdlib.h>

int	check_bissextile(int year)
{
	if ((!(year % 4) && (year % 100)) || !(year % 400))
		return (1);
	return (0);
}

int	check_year(const char *date)
{
	char	*year;
	int		iyear;

	year = ft_substr(date, 0, 4);
	iyear = ft_atoi(year);
	if (iyear < 1970)
		return (free(year), 0);
	return (free(year), 1);
}

int	check_month(const char *date)
{
	char	*month;
	int		imonth;

	month = ft_substr(date, 4, 2);
	imonth = ft_atoi(month);
	if (imonth < 1 || imonth > 12)
		return (free(month), 0);
	return (free(month), 1);
}

int	check_day_before_august(int day, int month, int year)
{
	if (month < 8)
	{
		if (month % 2)
		{
			if (day < 1 || day > 31)
				return (0);
		}
		else
		{
			if (month == 2)
			{
				if (day < 1 || (check_bissextile(year) && day > 29))
					return (0);
				else if (!check_bissextile(year) && day > 28)
					return (0);
			}
			if (day < 1 || day > 30)
				return (0);
		}
	}
	return (1);
}

int	check_day(const char *date)
{
	char	*day;
	char	*month;
	char	*year;
	int		iday;
	int		imonth;

	day = ft_substr(date, 6, 2);
	month = ft_substr(date, 4, 2);
	year = ft_substr(date, 0, 4);
	iday = ft_atoi(day);
	imonth = ft_atoi(month);
	if (!check_day_before_august(iday, imonth, ft_atoi(year)))
		return (free(day), free(month), free(year), 0);
	if (imonth >= 8)
	{
		if (imonth % 2)
			if (iday < 1 || iday > 30)
				return (free(day), free(month), free(year), 0);
		if (!(imonth % 2))
			if (iday < 1 || iday > 31)
				return (free(day), free(month), free(year), 0);
	}
	return (free(day), free(month), free(year), 1);
}
