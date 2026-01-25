/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 20:30:10 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/25 18:15:07 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	move_player(t_game *game, int new_x, int new_y)
{
	char	dest;

	dest = game->map[new_y][new_x];
	if (dest == '1')
		return ;
	game->moves++;
	ft_putstr_fd("Moves: ", 1);
	ft_putnbr_fd(game->moves, 1);
	ft_putstr_fd("\n", 1);
	if (dest == 'C')
		game->collectible_count--;
	if (dest == 'E' && game->collectible_count == 0)
	{
		ft_putstr_fd("You win!\n", 1);
		exit_game(game);
		return ;
	}
	if (game->player_on_exit)
		game->map[game->player_y][game->player_x] = 'E';
	else
		game->map[game->player_y][game->player_x] = '0';
	game->player_x = new_x;
	game->player_y = new_y;
	game->player_on_exit = (dest == 'E');
	game->map[new_y][new_x] = 'P';
}

void	move_up(t_game *game)
{
	move_player(game, game->player_x, game->player_y - 1);
}

void	move_down(t_game *game)
{
	move_player(game, game->player_x, game->player_y + 1);
}

void	move_left(t_game *game)
{
	move_player(game, game->player_x - 1, game->player_y);
}

void	move_right(t_game *game)
{
	move_player(game, game->player_x + 1, game->player_y);
}
