/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 18:22:16 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/12 20:36:41 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

static int	ft_is_separator(char to_test, char separator)
{
	if (to_test == separator)
		return (1);
	return (0);
}

static size_t	ft_count_words(const char *s, char c)
{
	int		is_word;
	size_t	word_counter;
	size_t	counter;

	is_word = 0;
	word_counter = 0;
	counter = 0;
	while (s[counter])
	{
		if (ft_is_separator(s[counter], c))
			is_word = 0;
		else if (!is_word)
		{
			word_counter++;
			is_word = 1;
		}
		counter++;
	}
	return (word_counter);
}

static void	*ft_free_words(char **r, size_t total_word_counter)
{
	while (total_word_counter > 0)
	{
		free(r[total_word_counter - 1]);
		total_word_counter--;
	}
	free(r);
	return (NULL);
}

static void	*ft_split_word(const char *s, char c, char **r,
		t_split_counters *counters)
{
	const char	*start;
	const char	*end;

	while (ft_is_separator(s[counters->total_index], c)
		&& s[counters->total_index])
		counters->total_index++;
	start = (s + counters->total_index);
	while (!ft_is_separator(s[counters->total_index], c)
		&& s[counters->total_index])
		counters->total_index++;
	end = (s + counters->total_index);
	r[counters->total_word_counter] = malloc((end - start + 1) * sizeof(char));
	if (!r[counters->total_word_counter])
		return (NULL);
	counters->single_word_index = 0;
	while (start < end)
	{
		r[counters->total_word_counter][counters->single_word_index] = *start;
		start++;
		counters->single_word_index++;
	}
	r[counters->total_word_counter][counters->single_word_index] = '\0';
	return (r);
}

char			**ft_split(char const *s, char c);

char	**ft_split(char const *s, char c)
{
	char				**r;
	t_split_counters	counters;
	char				**split_result;

	counters.word_count = ft_count_words(s, c);
	r = malloc((counters.word_count + 1) * sizeof(char *));
	if (!r)
		return (NULL);
	counters.total_index = 0;
	counters.total_word_counter = 0;
	while (counters.word_count > 0)
	{
		split_result = ft_split_word(s, c, r, &counters);
		if (!split_result)
			return (ft_free_words(r, counters.total_word_counter));
		counters.total_word_counter++;
		counters.word_count--;
	}
	r[counters.total_word_counter] = NULL;
	return (r);
}
