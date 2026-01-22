/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 18:39:09 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/23 20:54:34 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strdup(const char *s)
{
	char		*x;
	size_t		i;

	i = 0;
	x = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!x)
		return (NULL);
	while (s[i])
	{
		x[i] = s[i];
		i++;
	}
	x[i] = '\0';
	return (x);
}
/*int main(void)
{
	char *original = "Hello, world!";
	char *copy;

	copy = ft_strdup(original);
	if (copy == NULL)
	{
		printf("ft_strdup returned NULL\n");
		return 1;
	}

	printf("Original: %s\n", original);
	printf("Copy:     %s\n", copy);

	// Modify copy to prove it's a deep copy
	copy[0] = 'h';
	printf("Modified Copy: %s\n", copy);
	printf("Original after modifying copy: %s\n", original);

	free(copy);
	return 0;
}*/