/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:10:04 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 10:25:47 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_alpha(char *str);

int	ft_str_is_alpha(char *str)
{
	int	check;
	int	i;

	i = 0;
	check = 1;
	while (check == 1 && str[i])
	{
		if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 65 && str[i] <= 90))
			i++;
		else
			check = 0;
	}
	return (check);
}
/* int main ()
{
	char	*test1;
	char	*test2;
	char	*test3;

	test1 = "SalutLaTeam";
	test2 = "Slut la te4m";
	test3 = "";
	printf("%d", ft_str_is_alpha(test1));
	printf("%d", ft_str_is_alpha(test2));
	printf("%d", ft_str_is_alpha(test3));
} */
