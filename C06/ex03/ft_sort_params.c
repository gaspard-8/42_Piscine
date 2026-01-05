/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 17:27:06 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/11 17:08:27 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		ft_strcmp(char *s1, char *s2);
void	ft_rev_int_tab(char **tab, int size);
void	ft_putstr(char *str);

void	ft_putstr(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (j == 0)
	{
		if (str[i] == '\0')
			j = 1;
		else
			i++;
	}
	write(1, str, i);
}

void	ft_rev_int_tab(char **tab, int size)
{
	char	*swap;

	swap = tab[0];
	tab[0] = tab[size - 1];
	tab[size - 1] = swap;
}

int	ft_strcmp(char *s1, char *s2)
{
	int	check;
	int	i;

	check = 0;
	i = 0;
	while ((s1[i] || s2[i]) && check == 0)
	{
		check = s1[i] - s2[i];
		i++;
	}
	return (check);
}

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (i < argc - 1)
	{
		j = i + 1;
		while (j <= argc - 1)
		{
			if (ft_strcmp(argv[i], argv[j]) > 0)
			{
				ft_rev_int_tab(&argv[i], j - i + 1);
			}
			j++;
		}
		i++;
	}
	i = 1;
	while (i < argc)
	{
		ft_putstr(argv[i]);
		write(1, "\n", 1);
		i++;
	}
}
