/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 09:57:38 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 09:47:33 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n);

void	ft_is_negative(int n)
{
	char	*pos;
	char	*neg;

	neg = "N";
	pos = "P";
	if (n < 0)
	{
		write (1, neg, 1);
	}
	else
	{
		write (1, pos, 1);
	}
}
/*
int	main(void)
{
	ft_is_negative(-2);
	ft_is_negative(7);
	ft_is_negative(874932);
	ft_is_negative(4324234);
}
*/
