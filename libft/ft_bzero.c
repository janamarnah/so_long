/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 18:20:09 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/14 14:36:14 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*a;
	size_t			i;

	a = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		*a = 0;
		a++;
		i++;
	}
}
/*int main (void)
{
	char	*v;
	bzero(v, 4);
	for (int i = 0; i < 4; i++)
		printf("%d\n",v[i]);
	
		return 0;
}*/