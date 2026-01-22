/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkmap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:14:01 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/22 13:52:40 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	is_valid_char(char c)
{
	return (c == '0' || c == '1' || c == 'C' || c == 'E' || c == 'P');
}

static int	line_length(char *line)
{
	int	len;

	if (!line)
		return (0);
	len = ft_strlen(line);
	if (len > 0 && line[len - 1] == '\n')
		len--;
	return (len);
}

static int	is_rectangular(char **map)
{
	int	width;
	int	i;

	if (!map || !map[0])
		return (0);
	width = line_length(map[0]);
	if (width == 0)
		return (0);
	i = 0;
	while (map[i])
	{
		if (line_length(map[i]) != width)
			return (0);
		i++;
	}
	return (1);
}

static int	check_walls(char **map)
{
	int	i;
	int	j;
	int	width;
	int	height;

	height = map_height(map);
	width = map_width(map);
	i = 0;
	while (i < height)
	{
		j = 0;
		while (j < width)
		{
			if ((i == 0 || i == height - 1 || j == 0 || j == width - 1)
				&& map[i][j] != '1')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static int	count_elements_in_line(char *line, int *p, int *e, int *c)
{
	int	j;

	j = 0;
	while (line[j] && line[j] != '\n')
	{
		if (!is_valid_char(line[j]))
			return (0);
		if (line[j] == 'P')
			(*p)++;
		else if (line[j] == 'E')
			(*e)++;
		else if (line[j] == 'C')
			(*c)++;
		j++;
	}
	return (1);
}

static int	check_elements_and_chars(char **map)
{
	int	i;
	int	p;
	int	e;
	int	c;

	p = 0;
	e = 0;
	c = 0;
	i = 0;
	while (map[i])
	{
		if (!map[i][0])
			return (0);
		if (!count_elements_in_line(map[i], &p, &e, &c))
			return (0);
		i++;
	}
	return (p == 1 && e == 1 && c >= 1);
}

int	isvalid(char **map)
{
	if (!map)
		return (0);
	if (!is_rectangular(map))
		return (0);
	if (!check_walls(map))
		return (0);
	if (!check_elements_and_chars(map))
		return (0);
	if (!path_valid_iter(map))
		return (0);
	return (1);
}
