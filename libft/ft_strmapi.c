/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 12:51:02 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/14 18:21:43 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*x;
	unsigned int	i;

	i = 0;
	if (!s)
		return (NULL);
	x = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (x == NULL)
		return (NULL);
	while (s[i])
	{
		x[i] = f(i, s[i]);
		i++;
	}
	x[i] = '\0';
	return (x);
}
/*
char upper(unsigned int i, char c)
{
	(void) i;
	if (c >= 97 && c <= 122)
	{
		c -= 32;
	}
	return (c);
}

int	main()
{
	char	s[5] = "jana";
	printf("%s\n", ft_strmapi(s, upper));
}*/
