/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 15:01:25 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/23 20:54:56 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*x;
	size_t				i;

	x = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (x[i] == (unsigned char)c)
			return ((void *)&x[i]);
		i++;
	}
	return (NULL);
}
/*int main(void)
{
		printf("%s\n", (char *)memchr("jana", 'a', 4));
}*/
