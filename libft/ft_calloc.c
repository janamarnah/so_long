/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:15:49 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/14 14:07:26 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			x;
	unsigned char	*ptr;

	x = size * nmemb;
	if (nmemb == 0 || size == 0)
	{
		ptr = (unsigned char *)malloc(1);
		if (!ptr)
			return (NULL);
		return (ptr);
	}
	if (x / size != nmemb || x / nmemb != size)
		return (NULL);
	ptr = (unsigned char *)malloc(x);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, x);
	return (ptr);
}
/*int main(void)
{
   int *arr = ft_calloc(5, sizeof(int));

    if (!arr)
    {
        printf("ft_calloc failed\n");
        return 1;
    }

    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]); // should print: 0 0 0 0 0

    printf("\n");
    free(arr);
    return 0;  
}*/
/*int main()
{
	int *x = ft_calloc(0, 12345678);
	//printf("%p\n", x);
	//printf("%s\n", x);
	printf("%d\n", x[0]);
}*/