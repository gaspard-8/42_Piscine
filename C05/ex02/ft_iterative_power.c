/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 17:07:14 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/09 17:07:20 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power);

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	value;

	if (power < 0)
		return (0);
	if (nb == 0 && power == 0)
		return (1);
	value = 1;
	i = 0;
	while (i < power)
	{
		value = value * nb;
		i++;
	}
	return (value);
}
/*
int main()
{
	printf("%d ", ft_iterative_power(3,-2));
} */
