/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 20:50:35 by jalamarn          #+#    #+#             */
/*   Updated: 2025/08/23 21:13:17 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	int	i;
	int	j;

	if (!s1 || !set)
		return (NULL);
	j = ft_strlen(s1) - 1;
	i = 0;
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (s1[i] && j > i && ft_strchr(set, s1[j]))
		j--;
	return (ft_substr(s1, i, j - i + 1));
}

// int main()
// {
// 	char s1[] = "lorem \n ipsum \t dolor \n sit \t amet";
// 	if (!(strtrim = ft_strtrim(s1, " ")))
// 		ft_print_result("NULL");
// 	else
// 		ft_print_result(strtrim);
// 	if (strtrim == s1)
// 		ft_print_result("\nA new string was not returned");
// }