/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:32:39 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 10:32:39 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_lowercase(char *str);

int	ft_str_is_lowercase(char *str)
{
	int	j;
	int	i;

	j = 1;
	i = 0;
	while (j == 1 && str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			i++;
		else
			j = 0;
	}
	return (j);
}

/* int main()
{
	char	*test1;
	char	*test2;
	char	*test3;

	test1 = "sadas dsa";
	test2 = "dasfds";
	test3 = "dsadsAsdas";
	printf("%d", ft_str_is_lowercase(test1));
	printf("%d", ft_str_is_lowercase(test2));
	printf("%d", ft_str_is_lowercase(test3));
} */
