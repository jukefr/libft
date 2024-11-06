/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 18:37:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/06 18:41:38 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	counter;
	int		*ptr_cpy;

	ptr_cpy = s;
	counter = 0;
	while (counter < n)
	{
		*ptr_cpy = c;
		ptr_cpy++;
		counter++;
	}
	return (s);
}
