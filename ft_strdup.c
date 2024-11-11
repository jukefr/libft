/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 17:28:52 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/11 17:58:49 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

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

static void	*ft_memcpy(void *s1, const void *s2, size_t n)
{
	size_t	counter;

	counter = 0;
	while (counter < n)
	{
		*(uint8_t *)(s1 + counter) = *(uint8_t *)(s2 + counter);
		counter++;
	}
	return (s1);
}

char			*ft_strdup(const char *s);

char	*ft_strdup(const char *s)
{
	char	*result;
	size_t	s_size;

	s_size = ft_strlen(s);
	result = malloc((s_size + 1) * sizeof(char));
	if (!result)
		return (NULL);
	ft_memcpy(result, s, s_size + 1);
	return (result);
}
