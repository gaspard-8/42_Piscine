/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 16:42:45 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 16:42:47 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

// int main()
// {
// 	ft_putstr("salut la team");
// 	ft_putstr("");
// 	ft_putstr("\0");
// }
