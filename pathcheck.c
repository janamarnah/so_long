/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pathcheck.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:43:15 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/25 18:15:10 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static char	**dup_map(char **map)
{
	int		i;
	char	**copy;

	i = 0;
	while (map[i])
		i++;
	copy = (char **)malloc(sizeof(char *) * (i + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (map[i])
	{
		copy[i] = ft_strdup(map[i]);
		if (!copy[i])
		{
			while (--i >= 0)
				free(copy[i]);
			free(copy);
			return (NULL);
		}
		i++;
	}
	copy[i] = NULL;
	return (copy);
}

static t_point	find_player(char **map)
{
	t_point	p;

	p.y = 0;
	while (map[p.y])
	{
		p.x = 0;
		while (map[p.y][p.x])
		{
			if (map[p.y][p.x] == 'P')
				return (p);
			p.x++;
		}
		p.y++;
	}
	return ((t_point){-1, -1});
}

static void	flood_fill(char **copy, t_point pos, t_point size)
{
	if (pos.x < 0 || pos.y < 0 || pos.x >= size.x || pos.y >= size.y)
		return ;
	if (copy[pos.y][pos.x] == '1' || copy[pos.y][pos.x] == 'V')
		return ;
	copy[pos.y][pos.x] = 'V';
	flood_fill(copy, (t_point){pos.x + 1, pos.y}, size);
	flood_fill(copy, (t_point){pos.x - 1, pos.y}, size);
	flood_fill(copy, (t_point){pos.x, pos.y + 1}, size);
	flood_fill(copy, (t_point){pos.x, pos.y - 1}, size);
}

static int	check_reachable(char **copy)
{
	int	y;
	int	x;

	y = 0;
	while (copy[y])
	{
		x = 0;
		while (copy[y][x])
		{
			if (copy[y][x] == 'C' || copy[y][x] == 'E')
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

int	path_valid_iter(char **map)
{
	int		width;
	int		height;
	char	**copy;
	t_point	start;

	height = map_height(map);
	width = map_width(map);
	copy = dup_map(map);
	if (!copy)
		return (0);
	start = find_player(map);
	if (start.x < 0 || start.y < 0)
	{
		free_map(copy);
		return (0);
	}
	flood_fill(copy, start, (t_point){width, height});
	if (!check_reachable(copy))
	{
		free_map(copy);
		return (0);
	}
	free_map(copy);
	return (1);
}
