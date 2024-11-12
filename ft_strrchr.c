/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 15:38:25 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/08 15:46:01 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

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

char			*ft_strrchr(const char *s, int c);

char	*ft_strrchr(const char *s, int c)
{
	size_t	counter;
	size_t	len;

	len = ft_strlen(s);
	if (s[len] == '\0' && c == '\0')
		return ((char *)(s + len));
	counter = 0;
	while (s[(len - 1) - counter])
	{
		if (s[(len - 1) - counter] == (unsigned char)c)
		{
			return ((char *)(s + ((len - 1) - counter)));
		}
		counter++;
	}
	return (NULL);
}
