/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 13:51:38 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/11 14:14:10 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

static void	*ft_memset(void *s, int c, size_t n)
{
	size_t	counter;

	counter = 0;
	while (counter < n)
	{
		*(uint8_t *)(s + counter) = c;
		counter++;
	}
	return (s);
}

static void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

void		*ft_calloc(size_t nelem, size_t elsize);

void	*ft_calloc(size_t nelem, size_t elsize)
{
	void	*result;

	if (nelem != 0 && SIZE_MAX / nelem < elsize)
		return (NULL);
	result = malloc(nelem * elsize);
	if (!result)
		return (NULL);
	ft_bzero(result, nelem * elsize);
	return (result);
}
