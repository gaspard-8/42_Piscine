/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_line.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 21:21:45 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/07 21:23:01 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int		check_linel(char *str, int obs, int n);
int		check_liner(char *str, int obs, int n);
int		check_line(char *str, int obs1, int obs2, int n);
int		fact(int n);
void	gen_line(char *str, char *nb_set, int nb, int n);

int	fact(int n)
{
	int	i;
	int	fact_n;

	fact_n = 1;
	i = 0;
	while (i < n)
	{
		fact_n = (n - i) * fact_n;
		i++;
	}
	return (fact_n);
}

int	check_line(char *str, int obs1, int obs2, int n)
{
	return (check_linel(str, obs1, n) && check_liner(str, obs2, n));
}

int	check_linel(char *str, int obs, int n)
{
	int	i;
	int	count_buildings;
	int	taller_building;

	i = 0;
	count_buildings = 0;
	taller_building = 0;
	while (i < n)
	{
		if (taller_building < str[i])
		{
			taller_building = str[i];
			count_buildings++;
		}
		i++;
	}
	return (count_buildings == obs);
}

int	check_liner(char *str, int obs, int n)
{
	int	i;
	int	count_buildings;
	int	taller_building;

	i = 0;
	count_buildings = 0;
	taller_building = 0;
	while (i < n)
	{
		if (taller_building < str[n - i - 1])
		{
			taller_building = str[n - i - 1];
			count_buildings++;
		}
		i++;
	}
	return (count_buildings == obs);
}
/*
int main()
{
	printf("%d", fact(4));
} */
/* int main()
{
	char test[4] = "2134";
	int obs1 = 3;
	int obs2 = 2;
	//printf("%d", check_line(test, 1, 4, 4));
	char str[4][4];
	char nb_set[4] = "1234";
	int obs[8] = {4, 3, 2, 1, 1, 2, 2, 2};
	int i = 0;
	int j = 0;
	int n = 0;
	while (i < 4)
	{
		gen_line(str[i], nb_set, n % fact(n), 4);
		write(1, str[i], 4);
		if (check_line(str[i], obs[i], obs[i + 4], 4 ) != 1)
		{
			write (1, "F", 1);
			i--;
		}
		else
			write(1, "Y", 1);
		write(1, "\n", 1);
		n++;
		i++;
	}
	write(1, "\n", 1);
	while (j < 4)
		{
			write(1, str[j], 4);
			write(1, "\n", 1);
			j++;
		}
}  */
