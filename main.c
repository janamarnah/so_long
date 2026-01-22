/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalamarn <jalamarn@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:28:12 by jalamarn          #+#    #+#             */
/*   Updated: 2026/01/17 18:42:25 by jalamarn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "so_long.h"

static int	check_extensions(char *argv)
{
	int i;
	i = ft_strlen(argv) - 4;
	if (!ft_strncmp(".ber", argv[i], i))
		return (1);
	return (0);
}

int main(int argc, char **argv)
{
	t_game	*game;
	char	*
	game = NULL;
	if (argc != 2)
		return(write(1, "Wrong num of arg", 17));
	if (!check_extensions(argv[1]))
	return(write(1, "Wrong map extension", 20));
}
