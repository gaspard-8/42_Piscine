/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 19:10:34 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/28 10:24:26 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_sort_int_tab(int *tab, int size);
void	ft_rev_int_tab(int *tab, int size);

void	ft_rev_int_tab(int *tab, int size)
{
	int	swap;

	swap = tab[0];
	tab[0] = tab[size - 1];
	tab[size - 1] = swap;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j <= size - 1)
		{
			if (tab[i] > tab[j])
			{
				ft_rev_int_tab(&tab[i], j - i + 1);
			}
			j++;
		}
		i++;
	}
}

// int	main()
// {
// 	int numbers[7] = {4, 3, 7, 2, -9, -4, 2};
// 	// ft_rev_int_tab(&numbers[0], 2);
// 	// printf("%d", numbers[0]);
// 	// printf("a");
// 	// printf("%d", numbers[1]);
// 	ft_sort_int_tab(numbers, 7);
// 	for (int i = 0; i < 7; i++)
// 		printf("%d", numbers[i]);
// }
