/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:36:20 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 10:36:20 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_uppercase(char *str);

int	ft_str_is_uppercase(char *str)
{
	int	j;
	int	i;

	j = 1;
	i = 0;
	while (j == 1 && str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			i++;
		else
			j = 0;
	}
	return (j);
}
/*
int main()
{
	char	*test1;
	char	*test2;
	char	*test3;

	test1 = "ASDJKHASJK";
	test2 = "SMDAs";
	test3 = "SDAS SDA";
	printf("%d", ft_str_is_uppercase(test1));
	printf("%d", ft_str_is_uppercase(test2));
	printf("%d", ft_str_is_uppercase(test3));
} */
