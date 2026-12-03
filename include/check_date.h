/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_date.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:30:41 by simmorel          #+#    #+#             */
/*   Updated: 2026/12/03 18:32:12 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECK_DATE_H
# define CHECK_DATE_H

int	check_bissextile(int year);
int	check_year(const char *date);
int	check_month(const char *date);
int	check_day_before_august(int day, int month, int year);
int	check_day(const char *date);

#endif
