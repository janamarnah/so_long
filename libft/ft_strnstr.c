/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 14:20:15 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/24 14:27:55 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	size_t		j;
	size_t		tmp;

	i = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while ((big[i] && i < len))
	{
		tmp = i;
		j = 0;
		while (big[tmp] && little[j] && big[tmp] == little[j] && tmp < len)
		{
			j++;
			tmp++;
		}
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
/*int	main(void)
{
	char *str = "hello world";
	char *f = "llo";
	char *r;
`
	r = ft_strnstr(str, f, 10);
	printf("%s", r);
	return (0);
}*/
