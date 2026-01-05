/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:20:39 by abelkahl          #+#    #+#             */
/*   Updated: 2025/12/07 21:18:38 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	convert(char *str, int obs[36], int n);
int		is_valid(char*str, int n);
int		len(char *str);

void	convert(char *str, int obs[36], int n)
{
	int	i;

	i = 0;
	while (i < 4 * n)
	{
		obs[i] = str[2 * i] - '0';
		i++;
	}
}

int	is_valid(char *str, int n)
{
	int	i;

	if (n < 1 || n > 9 || len(str) != ((8 * n) - 1))
		return (0);
	i = 0;
	while (str[2 * i] != '\0' && str[2 * i +1] != '\0')
	{
		if (str[2 * i] < '1' || str[2 * i] > (n + '0'))
			return (0);
		if ((str[2 * i +1]) && str[2 * i +1] != ' ')
			return (0);
		i++;
	}
	if (str[len(str) - 1] < '1' || str[len(str) - 1] > (n + '0'))
		return (0);
	return (1);
}
