/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:45:09 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 15:17:15 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
int main()
{
	int a = 14;
	int b = 3;
	int div;
	int mod;

	ft_div_mod(a, b, &div, &mod);
	char divis = div + '0';
	char modulo = mod + '0';
	printf("%d", div);
	printf("%d", mod);
}*/
