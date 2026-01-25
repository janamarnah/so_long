/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:26:14 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/25 18:16:18 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>
# include "libft/get_next_line.h"
# include "libft/libft.h"
# include "mlx/mlx.h"

# define TILE_SIZE 32

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

typedef struct s_game
{
	void	*mlx;
	void	*win;
	char	**map;
	int		width;
	int		height;
	int		player_x;
	int		player_y;
	int		player_on_exit;
	int		collectible_count;
	int		moves;
	void	*img_wall;
	void	*img_floor;
	void	*img_player;
	void	*img_collectible;
	void	*img_exit;
}	t_game;

char	**finalmap(char *argv);
int		isvalid(char **map);
int		line_length(char *line);
int		is_valid_char(char c);
int		path_valid_iter(char **map);
int		map_width(char **map);
int		map_height(char **map);
void	free_map(char **map);
t_game	*init_game(char **map);
int		exit_game(t_game *game);
int		handle_key(int keycode, t_game *game);
void	move_up(t_game *game);
void	move_down(t_game *game);
void	move_left(t_game *game);
void	move_right(t_game *game);
void	draw_map(t_game *game);
void	load_images(t_game *game);

#endif
