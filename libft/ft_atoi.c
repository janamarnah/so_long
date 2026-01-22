/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:23:56 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/14 17:16:10 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

int	ft_atoi(const char *nptr)
{
	int		i;
	int		c;
	int		sign;
	char	*str;

	i = 0;
	c = 0;
	sign = 1;
	str = (char *)nptr;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\r'
		|| str[i] == '\n' || str[i] == '\v' || str[i] == '\f')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = sign * -1;
		i++;
	}
	while (str[i] <= '9' && str[i] >= '0')
	{
		c = c * 10 + (str[i] - 48);
		i++;
	}
	return (c * sign);
}
/*int main(void)
{
	printf("%d\n", ft_atoi("   -764jks"));
	printf("%d", atoi("   -764jks"));
}*/