/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   readmap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:27:14 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/17 19:00:34 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "so_long.h"

char    **finalmap(char *argv)
{
	int	fd;
	char	**returnstring;
	char	*readstring;
	char	*joingstring;

	returnstring = NULL;
	joingstring = NULL;
	fd = open(argv, O_RDONLY);
	if (fd < 0)
		return (NULL);
	readstring = get_next_line(fd);
	if (!readstring)
	{
		close (fd);
		return (NULL);
	}
	while (readstring)
	{
		joingstring = ft_strjoin(readstring, *returnstring);
		if (!joingstring)
			return (NULL); 
	}
}
