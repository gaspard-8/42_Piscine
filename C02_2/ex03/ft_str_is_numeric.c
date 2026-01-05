/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:29:39 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 10:29:39 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_numeric(char *str);

int	ft_str_is_numeric(char *str)
{
	int	j;
	int	i;

	j = 1;
	i = 0;
	while (j == 1 && str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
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

	test1 = "1234567";
	test2 = "123/345";
	test3 = "";
	printf("%d", ft_str_is_numeric(test1));
	printf("%d", ft_str_is_numeric(test2));
	printf("%d", ft_str_is_numeric(test3));
} */
