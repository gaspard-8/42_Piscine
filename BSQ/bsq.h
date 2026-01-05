/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 20:11:02 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/17 20:26:14 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BSQ_H
# define BSQ_H
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>

typedef struct s_map
{
	int		error;
	int		line_length;
	int		col_length;
	char	empty;
	char	obst;
	char	square_symbol;
	int		square_size;
	int		square_pos[2];
}	t_map;

//functions in bsq.c
void	bsq(char *file);
void	bsq_arg(int argc, char **argv);
void	std_input_bsq(void);
int		stdin_temp_file(void);

//functions in helper_functions.c
int		ft_atoi(char *str);
int		is_printable(char c);
int		is_valid_set(char a, char b, char c);

//functions in algo.c
int		*fill_line(int *last_line, int fd, t_map *map, int index);
int		*first_line(t_map *map);
void	find_square(int fd, t_map *map);
int		min(int a, int b, int c);

//functions in display.c
void	display(char *file_name, t_map map);

//functions in parse_map.c
t_map	parse_map(char *file);
int		parse_first_line(int fd, t_map *map);
int		parse_the_rest(int fd, t_map *map);
int		is_valid_char(char c, t_map map);
int		parse_line(int fd, t_map *map, int *len, int *nb_of_lines);

#endif
