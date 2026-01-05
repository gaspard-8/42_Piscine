/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_table.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 21:19:30 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/07 21:21:11 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_table(char table[9][9], int observers[36], int n);
int	check_column(char column[9], int n);
int	check_line(char *str, int obs1, int obs2, int n);

int	check_column(char column[9], int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			if (column[i] == column [j])
				return (0);
			j ++;
		}
		i++;
	}
	return (1);
}

int	check_table(char table[9][9], int obs[36], int n)
{
	int		i;
	int		j;
	char	column[9];

	i = 0;
	while (i < n)
	{
		j = 0;
		while (j < n)
		{
			column[j] = table[j][i];
			j++;
		}
		if (!(check_column(column, n)
				&& check_line(column, obs[i], obs[n + i], n)))
			return (0);
		i++;
	}
	return (1);
}
