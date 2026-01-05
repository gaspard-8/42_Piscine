/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 20:10:54 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/17 20:25:31 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	find_square(int fd, t_map *map)
{
	int		*line_1;
	int		*line_2;
	int		i;
	char	c;

	i = 0;
	line_1 = first_line(map);
	while (read (fd, &c, 1) == 1 && c != '\n')
		;
	while (i < map->col_length)
	{
		line_2 = fill_line(line_1, fd, map, i);
		line_1 = line_2;
		i++;
	}
	free (line_1);
}

int	*fill_line(int *last_line, int fd, t_map *map, int index)
{
	char	c;
	int		*line;
	int		i;

	line = malloc(sizeof(int) * ((map->line_length) + 1));
	line[0] = 0;
	i = 1;
	while (read(fd, &c, 1) == 1 && c != '\n')
	{
		if (c == map->obst)
			line[i] = 0;
		else
			line[i] = min(line[i - 1], last_line[i], last_line[i - 1]) + 1;
		if (line[i] > map->square_size)
		{
			map->square_size = line[i];
			map->square_pos[0] = index;
			map->square_pos[1] = i;
		}
		i++;
	}
	free (last_line);
	return (line);
}

int	*first_line(struct s_map *map)
{
	int		*line;
	int		i;

	i = 0;
	line = malloc(sizeof(int) * ((map->line_length) + 1));
	while (i < map->line_length + 1)
	{
		line[i] = 0;
		i++;
	}
	return (line);
}

int	min(int a, int b, int c)
{
	int	min;

	min = a;
	if (b < min)
		min = b;
	if (c < min)
		min = c;
	return (min);
}

// int main()
// {
// 	t_map map;
// 	int *line_1;
// 	int *line_2;
// 	char c;

// 	map.line_length = 50;
// 	map.col_length = 25;
// 	map.obst = 'o';
// 	line_1 = first_line(&map);
// /* 	for (int i = 0; i < 50; i++)
// 	{
// 		printf("%d ", line_1[i]);
// 	} */
// /* 	printf("\n"); */
// 	int fd;

// 	fd = open("maps/map25", O_RDONLY);
// 	find_square(fd, &map);
// 	printf("%d %d %d", map.square_size, map.square_pos[0], map.square_pos[1]);
// 	/* line_2 = fill_line(line_1, fd, &map, 1);
// 	for (int i = 0; i < 50; i++)
// 	{
// 		printf("%d ", line_2[i]);
// 	} */
// }
