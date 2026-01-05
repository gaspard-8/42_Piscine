/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 19:53:12 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/28 10:42:24 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb);
void	ft_put_limit_nbr(void);
void	ft_put_nbr_except_limit(int nb);

void	ft_put_limit_nbr(void)
{
	char	*limit_nb;

	limit_nb = "-2147483648";
	write(1, limit_nb, 11);
}

void	ft_put_nbr_except_limit(int nb)
{
	int		i;
	char	nb_display[11];
	int		is_neg;

	i = 1;
	is_neg = 0;
	if (nb == 0)
		write(1, "0", 1);
	if (nb < 0)
	{
		is_neg = 1;
		nb = -nb;
	}
	while (nb > 0)
	{
		nb_display[11 - i] = nb % 10 + '0';
		nb = nb / 10;
		i++;
	}
	if (is_neg == 1)
	{
		nb_display[11 - i] = '-';
		i++;
	}
	write(1, &nb_display[11 - i + 1], i - 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
		ft_put_limit_nbr();
	else
		ft_put_nbr_except_limit(nb);
}

// int	main(void)
// {
// 	ft_putnbr(-21478364);
// 	ft_putnbr(0);
// }
