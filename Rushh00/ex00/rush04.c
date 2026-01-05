/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 17:39:28 by dmuhic            #+#    #+#             */
/*   Updated: 2025/11/29 18:10:11 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush(int x, int y);
void	write_line(int x, char letter1, char letter2, char letter3);
void	ft_putchar(char c);

void	write_line(int x, char letter1, char letter2, char letter3)
{
	int	i;

	i = 1;
	ft_putchar(letter1);
	while (i < x -1)
	{
		ft_putchar(letter2);
		i++;
	}
	if (x != 1)
		ft_putchar(letter3);
	write (1, "\n", 1);
}

void	rush(int x, int y)
{
	int	j;

	if (x < 1 || y < 1)
		return ;
	j = 1;
	write_line(x, 'A', 'B', 'C');
	while (j < y -1)
	{
		write_line (x, 'B', ' ', 'B');
		j++;
	}
	if (y != 1)
	{
		write_line(x, 'C', 'B', 'A');
	}
}
