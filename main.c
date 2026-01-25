/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:28:12 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/25 18:37:14 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	print_error(char *msg)
{
	ft_putstr_fd(msg, 2);
	return (1);
}

static int	init_and_run(char **map)
{
	t_game	*game;

	game = init_game(map);
	if (!game)
	{
		free_map(map);
		return (print_error("Error: Failed to initialize game\n"));
	}
	load_images(game);
	draw_map(game);
	mlx_hook(game->win, 2, 1L << 0, handle_key, game);
	mlx_hook(game->win, 17, 0, exit_game, game);
	mlx_loop(game->mlx);
	return (0);
}

int	main(int argc, char **argv)
{
	char	**map;

	if (argc != 2)
		return (print_error("Usage: ./so_long map.ber\n"));
	map = finalmap(argv[1]);
	if (!map)
		return (print_error("Error: Failed to read map\n"));
	if (!isvalid(map))
	{
		free_map(map);
		return (print_error("Error: Invalid map\n"));
	}
	return (init_and_run(map));
}
