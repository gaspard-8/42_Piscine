/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gen_line.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 20:58:58 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/07 21:19:05 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		len(char *str);
void	gen_line(char *str, char *nb_set, int nb, int n);
int		gen_table(char str[9][9], char *nb_set, int num, int *obs);
int		check_line(char *str, int obs1, int obs2, int n);
int		fact(int n);
int		check_table(char table[9][9], int observers[36], int n);

int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	gen_table(char str[9][9], char *nb_set, int num, int *obs)
{
	int		i;
	int		n;

	n = len(nb_set);
	i = 0;
	if (num == len(nb_set))
	{
		return (check_table(str, obs, n));
	}
	while (i < fact(n))
	{
		gen_line(str[num], nb_set, i, n);
		if (check_line(str[num], obs[(2 * n) + num], obs[(3 * n) + num], n)
			== 1)
		{
			if (gen_table (str, nb_set, num + 1, obs))
				return (1);
		}
		i++;
	}
	return (0);
}

void	gen_line(char *str, char *nb_set, int nb, int n)
{
	int		i;
	int		j;
	char	new_nb_set[9];

	if (n == 0)
		return ;
	i = 0;
	j = 0;
	str[0] = (nb_set[(nb % n)]);
	while (i < n)
	{
		if (i != nb % n)
		{
			new_nb_set[j] = nb_set[i];
			j++;
		}
		i++;
	}
	gen_line(&(str[1]), new_nb_set, nb / n, n - 1);
}
