/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cvilbois <cvilbois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 16:23:30 by cvilbois          #+#    #+#             */
/*   Updated: 2025/11/29 17:48:39 by cvilbois         ###   ########.fr       */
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
	write_line(x, 'o', '-', 'o');
	while (j < y -1)
	{
		write_line (x, '|', ' ', '|');
		j++;
	}
	if (j != 1)
	{
		write_line(x, 'o', '-', 'o');
	}
}
