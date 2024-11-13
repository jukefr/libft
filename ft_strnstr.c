/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 12:09:46 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 11:46:45 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdio.h>

static size_t	ft_strlen(const char *s)
{
	size_t	counter;

	counter = 0;
	while (s[counter])
	{
		counter++;
	}
	return (counter);
}

static int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	counter;

	if (n == 0)
		return (0);
	counter = 0;
	while (counter < n - 1 && s1[counter] && s2[counter]
		&& s1[counter] == s2[counter])
		counter++;
	return ((unsigned char)s1[counter] - (unsigned char)s2[counter]);
}

char			*ft_strnstr(const char *big, const char *little, size_t len);

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	counter;
	size_t	little_len;

	if (little[0] == '\0')
		return ((char *)big);
	little_len = ft_strlen(little);
	if (len < little_len)
		return (NULL);
	counter = 0;
	while (counter <= len - little_len && big[counter])
	{
		if (ft_strncmp(big + counter, little, little_len) == 0)
		{
			return ((char *)(big + counter));
		}
		counter++;
	}
	return (NULL);
}
