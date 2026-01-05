/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 17:29:08 by kgeromel          #+#    #+#             */
/*   Updated: 2025/12/17 19:53:52 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	display2(int fd, t_map map)
{
	char	c;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (read(fd, &c, 1) == 1)
	{
		if (c == '\n')
		{
			i = 0;
			j++;
		}
		if ((i >= ((map.square_pos[1] + 1) - map.square_size)
				&& i < map.square_pos[1] + 1)
			&& (j > ((map.square_pos[0] + 1) - map.square_size)
				&& j <= map.square_pos[0] + 1))
			c = map.square_symbol;
		i++;
		if (j >= 1 && (c != '\n' || j > 1))
			write(1, &c, 1);
	}
}

void	display(char *file_name, t_map map)
{
	int		fd;

	fd = open(file_name, O_RDONLY);
	display2(fd, map);
	close(fd);
	return ;
}
