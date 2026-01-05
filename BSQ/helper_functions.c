/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 20:11:11 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/17 20:11:12 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	ft_atoi(char *str)
{
	int	i;
	int	return_nb;

	i = 0;
	return_nb = 0;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		return_nb = (return_nb * 10) + (str[i] - '0');
		i++;
	}
	return (return_nb);
}

int	is_printable(char c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

int	is_valid_set(char a, char b, char c)
{
	if (!(is_printable(a) && is_printable(b) && is_printable(c)))
		return (0);
	if (a == b || a == c || b == c)
		return (0);
	return (1);
}
