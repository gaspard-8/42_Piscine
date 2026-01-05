/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 17:32:05 by kgeromel          #+#    #+#             */
/*   Updated: 2025/12/17 20:33:08 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

// calls bsq with an argument from the terminal
void	std_input_bsq(void)
{
	if (stdin_temp_file())
		bsq(".bsq_temp");
	return ;
}

// calls bsq for each argument provided
void	bsq_arg(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		bsq(argv[i]);
		if (i < argc - 1)
		{
			write(1, "\n", 1);
		}
		i++;
	}
}

void	bsq(char *file)
{
	t_map	map;
	int		fd;

	map = parse_map(file);
	if (map.error == 1)
	{
		write(1, "map error\n", 10);
		return ;
	}
	fd = open (file, O_RDONLY);
	if (fd == -1)
	{
		write(1, "map error\n", 10);
		return ;
	}
	map.square_size = 0;
	find_square(fd, &map);
	display(file, map);
}

int	stdin_temp_file(void)
{
	int					temp_fd;
	char				buffer[4096];
	long				bytes_read;

	temp_fd = open(".bsq_temp", O_WRONLY | O_CREAT | O_TRUNC, 0600);
	if (temp_fd == -1)
		return (-0);
	bytes_read = read(0, buffer, sizeof(buffer));
	while (bytes_read > 0)
	{
		if (write(temp_fd, buffer, bytes_read) != bytes_read)
		{
			close(temp_fd);
			return (0);
		}
		bytes_read = read(0, buffer, sizeof(buffer));
	}
	close(temp_fd);
	return (1);
}
