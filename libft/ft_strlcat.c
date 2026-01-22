/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 11:32:10 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/14 14:38:53 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	tmp;

	i = ft_strlen(dst);
	j = ft_strlen(src);
	tmp = 0;
	if (i >= size)
		return (j + size);
	else
		j += i;
	while (src[tmp] && (i + tmp < size - 1))
	{
		dst[i + tmp] = src[tmp];
		tmp++;
	}
	dst[i + tmp] = '\0';
	return (j);
}
/*
int main()
{
	char    str[20] = "janaatonefourtyseve";
	char    str1[19];
	printf("%d\n", strlcat(str1, str, 19));
	printf("%s\n", dst)
}*/