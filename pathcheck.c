/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pathcheck.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:43:15 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/22 15:16:49 by jalamarn         ###   ########.fr       */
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

static int	bfs_fill(char **copy, t_point start, int width, int height)
{
	t_point	*queue;
	int		head;
	int		tail;
	t_point	p;

	queue = malloc(sizeof(t_point) * width * height);
	if (!queue)
		return (0);
	head = 0;
	tail = 0;
	queue[tail++] = start;
	while (head < tail)
	{
		p = queue[head++];
		if (p.x < 0 || p.y < 0 || p.x >= width || p.y >= height
			|| copy[p.y][p.x] == '1' || copy[p.y][p.x] == 'V')
			continue ;
		copy[p.y][p.x] = 'V';
		queue[tail++] = (t_point){p.x + 1, p.y};
		queue[tail++] = (t_point){p.x - 1, p.y};
		queue[tail++] = (t_point){p.x, p.y + 1};
		queue[tail++] = (t_point){p.x, p.y - 1};
	}
	free(queue);
	return (1);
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
	if (!bfs_fill(copy, start, width, height))
	{
		free_map(copy);
		return (0);
	}
	if (!check_reachable(copy))
	{
		free_map(copy);
		return (0);
	}
	free_map(copy);
	return (1);
}
