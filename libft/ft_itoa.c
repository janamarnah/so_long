/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 22:16:44 by janaamarnah       #+#    #+#             */
/*   Updated: 2025/08/23 19:08:43 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

static int	counting(long n)
{
	int	count;

	if (n <= 0)
		count = 1;
	else
		count = 0;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	x;
	char	*digits;
	int		i;
	int		len;

	x = n;
	len = counting(x);
	i = len - 1;
	digits = malloc(len + 1);
	if (!digits)
		return (NULL);
	digits[len] = '\0';
	if (x == 0)
		digits[0] = '0';
	if (x < 0)
	{
		x = -x;
		digits [0] = '-';
	}
	while (x > 0)
	{
		digits[i--] = (char)('0' + x % 10);
		x /= 10;
	}
	return (digits);
}
/*
int main () {
	printf("%s", ft_itoa(-12314));
	return 0;
}*/