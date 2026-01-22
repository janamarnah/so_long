/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:26:14 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/22 15:17:13 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
#define SO_LONG_H

#include <unistd.h>
#include "libft.h"
#include "get_next_line.h"
#include <fcntl.h>
#include <stdlib.h>
#include <stddef.h>

typedef struct s_point
{
	int x;
	int y;
}	t_point;

typedef struct s_game {
	void    *mlx;
	void    *win;
	char    **map;
	int     width;
	int     height;
	int     player_x;
	int     player_y;
	int     collectible_count;
	int     moves;
	void    *img_wall;
	void    *img_player;
	void    *img_collectible;
	void    *img_exit;
} t_game;

void	free_map(char **map);

#endif