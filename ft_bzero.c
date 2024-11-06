/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 18:44:47 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/06 18:46:24 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	size_t	counter;
	int		*ptr_cpy;

	ptr_cpy = s;
	counter = 0;
	while (counter < n)
	{
		*ptr_cpy = 0;
		ptr_cpy++;
		counter++;
	}
}
