/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 10:39:10 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 10:39:10 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str);

int	ft_str_is_printable(char *str)
{
	int	j;
	int	i;

	j = 1;
	i = 0;
	while (j == 1 && str[i])
	{
		if (str[i] >= 32 && str[i] <= 127)
			i++;
		else
			j = 0;
	}
	return (j);
}
