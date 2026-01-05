/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 18:18:02 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/29 16:00:57 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void);
void	print_numbers(int nb1, int nb2);

void	print_numbers(int nb1, int nb2)
{
	char	nb_display1[2];
	char	nb_display2[2];
	char	comma;
	char	space;

	comma = ',';
	space = ' ';
	nb_display1[0] = (nb1 / 10) + '0';
	nb_display1[1] = (nb1 % 10) + '0';
	nb_display2[0] = (nb2 / 10) + '0';
	nb_display2[1] = (nb2 % 10) + '0';
	write(1, nb_display1, 2);
	write(1, &space, 1);
	write(1, nb_display2, 2);
	if (nb1 != 98)
		write (1, ", ", 2);
}

void	ft_print_comb2(void)
{
	int	i;
	int	j;

	i = 0;
	while (i < 100)
	{
		j = 0;
		while (j < 100)
		{
			if (i != j && j > i)
				print_numbers(i, j);
			j++;
		}
		i++;
	}
}
/*
int main()
{
	ft_print_comb2();
}
 */
