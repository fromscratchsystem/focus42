/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:14:55 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/17 15:28:03 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static	size_t	ft_count_int_digits(int n)
{
	size_t	count;

	if (n == 0)
		return (1);
	count = 0;
	if (n < 0)
		count++;
	else
		n *= -1;
	while (n < 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	size_t	len;
	size_t	sign;
	char	*a;

	len = ft_count_int_digits(n);
	a = malloc(len + 1);
	if (!a)
		return (NULL);
	sign = 1;
	if (n >= 0)
		sign = 0;
	a[len] = '\0';
	while (len > sign)
	{
		len--;
		if (n < 0)
			a[len] = (char)((n % 10) * -1 + '0');
		else
			a[len] = (char)(n % 10 + '0');
		n /= 10;
	}
	if (sign)
		a[0] = '-';
	return (a);
}
