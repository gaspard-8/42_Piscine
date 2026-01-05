/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush_01.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 20:57:03 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/07 21:28:14 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int		is_valid(char *str, int n);
void	convert(char *str, int *obs, int n);
int		gen_table(char str[9][9], char *nb_set, int num, int obs[36]);
int		check_table(char table[9][9], int observers[16], int n);
void	gen_line(char *str, char *nb_set, int nb, int n);
int		len(char *str);
int		error(int argc, char **argv);
void	display_table(char table[9][9], int n);

void	display_table(char table[9][9], int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = 0;
		while (j < n)
		{
			write(1, &(table[i][j]), 1);
			write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	error(int argc, char **argv)
{
	if (argc != 3 || len(argv[2]) != 1)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (!is_valid(argv[1], argv[2][0] - '0'))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int		i;
	int		n;
	char	table[9][9];
	int		obs[36];
	char	nb_set[9];

	i = 0;
	if (error(argc, argv))
		return (0);
	n = argv[2][0] - '0';
	while (i < n)
	{
		nb_set[i] = (i +1) + '0';
		i++;
	}
	nb_set[n] = 0;
	convert(argv[1], obs, n);
	gen_table(table, nb_set, 0, obs);
	if (check_table(table, obs, n))
		display_table(table, n);
	else
		write(1, "Error\n", 6);
	return (0);
}
