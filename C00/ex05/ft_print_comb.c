/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 12:46:22 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/29 16:02:49 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_number(int i, int j, int k);
void	ft_print_comb(void);

void	write_number(int i, int j, int k)
{
	char	nb_display[3];
	char	delim[2];

	delim[0] = ',';
	delim[1] = ' ';
	if (i < j && j < k)
	{
		nb_display[0] = i + '0';
		nb_display[1] = j + '0';
		nb_display[2] = k + '0';
		write(1, &nb_display, 3);
		if (nb_display[0] != 7 + '0' || nb_display[1] != 8 + '0'
			|| nb_display[2] != 9 + '0')
		{
			write (1, &delim, 2);
		}
	}
}

void	ft_print_comb(void)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	while (i < 10)
	{
		j = 0;
		while (j < 10)
		{
			k = 0;
			while (k < 10)
			{
				write_number(i, j, k);
				k++;
			}
			j++;
		}
		i++;
	}
}

/* int main(void)
{
	ft_print_comb();
} */
