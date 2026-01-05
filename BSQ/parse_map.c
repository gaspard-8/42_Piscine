/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 20:11:24 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/17 20:11:25 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

t_map	parse_map(char *file)
{
	t_map	map;
	int		fd;

	map.error = 0;
	fd = open(file, O_RDONLY);
	if (!parse_first_line(fd, &map) || !parse_the_rest(fd, &map))
	{
		map.error = 1;
		close(fd);
		return (map);
	}
	close(fd);
	return (map);
}

//returns 0 if line is not correct
int	parse_first_line(int fd, t_map *map)
{
	char	line[14];
	char	c;
	int		i;

	i = 0;
	while (read (fd, &c, 1) == 1 && c != '\n' && i < 13)
	{
		line[i] = c;
		i++;
	}
	if (c != '\n')
		return (0);
	line[i] = 0;
	map->empty = line[i - 3];
	map->obst = line[i - 2];
	map->square_symbol = line[i - 1];
	if (!(is_valid_set(line[i - 3], line[i - 2], line[i - 1])))
		return (0);
	line[i - 3] = 0;
	map->col_length = ft_atoi(line);
	if (map->col_length == 0)
		return (0);
	return (1);
}

int	parse_the_rest(int fd, t_map *map)
{
	int		line_len;
	int		nb_of_lines;

	nb_of_lines = 0;
	line_len = 0;
	while (parse_line(fd, map, &line_len, &nb_of_lines))
		;
	if ((nb_of_lines) != map->col_length)
		return (0);
	map->line_length = line_len;
	return (1);
}

int	parse_line(int fd, t_map *map, int *len, int *nb_of_lines)
{
	int		line_len;
	char	c;

	c = 0;
	line_len = 0;
	while (read (fd, &c, 1) == 1 && c != '\n')
	{
		if (!is_valid_char(c, *map) && c != '\n')
			return (0);
		line_len++;
	}
	if (*nb_of_lines != 0 && *len != line_len)
		return (0);
	*len = line_len;
	(*nb_of_lines)++;
	if (c == 0)
		return (0);
	return (1);
}

int	is_valid_char(char c, t_map map)
{
	if (c == map.empty || c == map.obst)
		return (1);
	return (0);
}
/* int main()
{
	t_map map = parse_map("maps/map25");
	printf("Error :%d\n", map.error);
	printf("empty :%c\n", map.empty);
	printf("obstacle :%c\n", map.obst);
	printf("square symbol :%c\n", map.square_symbol);
	printf("line length :%d\n", map.line_length);
	printf("col length :%d\n", map.col_length);

} */
