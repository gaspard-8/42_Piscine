/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 12:23:47 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 12:23:47 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcapitalize(char *str);

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	is_start_of_word;

	i = 0;
	is_start_of_word = 1;
	while (str[i])
	{
		if (is_start_of_word && str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		if (!is_start_of_word && str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + 32;
		is_start_of_word = 0;
		if (!(str[i] >= 'a' && str[i] <= 'z')
			&& !(str[i] >= 'A' && str[i] <= 'Z'))
			is_start_of_word = 1;
		i++;
	}
	return (str);
}
/* int main()
{
	char str[] = "Salut La Team Ca*va-ou#quoi";
	write (1, ft_strcapitalize(str), sizeof( str));
} */
