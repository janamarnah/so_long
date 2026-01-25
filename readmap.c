/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   readmap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:27:14 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/23 18:59:40 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static char	*read_all(int fd)
{
	char	*line;
	char	*tmp;
	char	*big;

	big = ft_strdup("");
	if (!big)
		return (NULL);
	line = get_next_line(fd);
	while (line)
	{
		tmp = big;
		big = ft_strjoin(tmp, line);
		free(tmp);
		free(line);
		if (!big)
			return (NULL);
		line = get_next_line(fd);
	}
	return (big);
}

char	**finalmap(char *argv)
{
	int		fd;
	char	**map;
	char	*big;

	fd = open(argv, O_RDONLY);
	if (fd < 0)
		return (NULL);
	big = read_all(fd);
	close(fd);
	if (!big)
		return (NULL);
	map = ft_split(big, '\n');
	free(big);
	return (map);
}
