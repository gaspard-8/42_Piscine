/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:30:56 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 14:43:51 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	intermediaire;

	intermediaire = *a;
	*a = *b;
	*b = intermediaire;
}
// int main()
// {
// 	int a = 97;
// 	int b = 98;
// 	ft_swap(&a, &b);
// 	write(1, &a, 2);
// 	write(1, &b, 2);
// }
