/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:52:56 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/12 16:54:19 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max);

int	*ft_range(int min, int max)
{
	int	*values;
	int	i;

	if (max - min <= 0)
		return (NULL);
	values = malloc((max - min) * sizeof(int));
	i = 0;
	while (i < max - min)
	{
		values[i] = min + i;
		i++;
	}
	return (values);
}

/* int main()
{
	int *values = (ft_range(24, 42));
	for (int i = 0; i < (42 - 24); i++)
		printf("%d ", values[i]);
} */
