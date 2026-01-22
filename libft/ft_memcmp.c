/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mamcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 16:44:21 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/23 18:47:45 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				count;
	const unsigned char	*x;
	const unsigned char	*y;

	x = (const unsigned char *)s1;
	y = (const unsigned char *)s2;
	count = 0;
	if (x == y)
		return (0);
	while (count < n)
	{
		if (x[count] != y[count])
			return (x[count] - y[count]);
		count++;
	}
	return (0);
}
