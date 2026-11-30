/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: simmorel <simmorel@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:34:23 by simmorel          #+#    #+#             */
/*   Updated: 2026/11/10 12:20:25 by simmorel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_count_words(char const *s, char c)
{
	size_t	i;

	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			i++;
		while (*s && *s != c)
			s++;
	}
	return (i);
}

static void	free_split(char **splitted, size_t i)
{
	while (i > 0)
	{
		i--;
		free(splitted[i]);
	}
	free(splitted);
}

char	**ft_split(char const *s, char c)
{
	char	**splitted;
	size_t	i;
	size_t	len_word;

	splitted = malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!splitted)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		len_word = 0;
		while (s[len_word] && s[len_word] != c)
			len_word++;
		if (!*s)
			break ;
		splitted[i] = ft_substr(s, 0, len_word);
		if (!splitted[i])
			return (free_split(splitted, i), NULL);
		i++;
		s += len_word;
	}
	splitted[i] = NULL;
	return (splitted);
}
