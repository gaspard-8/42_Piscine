/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 15:24:07 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 15:40:05 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b);

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	modulo;
	int	div;

	div = *a / *b;
	modulo = *a % *b;
	*a = div;
	*b = modulo;
}

// int	main()
// {
// 	int a = 14;
// 	int b = 3;

// 	ft_ultimate_div_mod(&a,&b);
// 	printf("%d", a);
// 	printf("%d", b);
// }
