/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 16:05:10 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/09 16:07:15 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb);

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	result;

	if (nb < 0)
		return (0);
	result = 1;
	i = nb;
	while (i > 0)
	{
		result = i * result;
		i--;
	}
	return (result);
}

/* int main()
{
	printf("%d ", ft_iterative_factorial(0));
	return 0;
} */
