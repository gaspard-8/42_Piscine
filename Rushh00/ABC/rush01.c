/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:29:16 by dmuhic            #+#    #+#             */
/*   Updated: 2025/12/01 11:34:28 by gtomas           ###   ########.fr       */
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
	write_line(x, '\\', '*', '\\');
	while (j < y -1)
	{
		write_line (x, '*', ' ', '*');
		j++;
	}
	if (y != 1)
	{
		write_line(x, '\\', '*', '/');
	}
}

