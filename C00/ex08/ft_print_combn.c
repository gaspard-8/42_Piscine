/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 10:44:09 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/29 16:00:20 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_combn(int n);
void	next_number(char *nb, int n, int k);

void	next_number(char *nb, int n, int k)
{
	int	m;

	m = 2;
	if (nb[n - 1] != k + '0')
		nb[n - 1] = nb[n - 1] + 1;
	else
	{
		while (nb[n - m] == k - m)
			m++;
		next_number(nb, n - 1, k - 1);
		nb[n - 1] = nb[n - 2] + 1;
	}
}

void	ft_print_combn(int n)
{
	char	nb_display[9];
	int		i;
	int		j;

	if (n < 1 || n > 9)
		return ;
	j = 0;
	i = 0;
	while (i < n)
	{
		nb_display[i] = i + '0';
		i++;
	}
	write(1, nb_display, n);
	write(1, ", ", 2);
	while (nb_display[0] != (10 - n) + '0')
	{
		next_number(nb_display, n, 9);
		write(1, nb_display, n);
		if (nb_display[0] != (10 - n) + '0')
			write(1, ", ", 2);
	}
}
// int main()
// {
// 	ft_print_combn(6);
// }
