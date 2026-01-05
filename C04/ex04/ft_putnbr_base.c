/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:19:08 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/11 13:33:54 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_putnbr_base(int nbr, char *base);
int		is_valid_base(char *base, int size);

int	is_valid_base(char *base, int size)
{
	int	i;
	int	j;

	i = 0;
	while ((i < size) && base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] < 32 || base[i] > 126)
			return (0);
		j = i + 1;
		while (j < size)
		{
			if (base[j] == base[i])
				return (0);
			j++;
		}
		i++;
	}
	if (i <= 1)
		return (0);
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		i;
	int		base_len;
	long	nbl;

	nbl = nbr;
	i = 0;
	while (base[i])
		i++ ;
	base_len = i;
	if (!is_valid_base(base, base_len))
		return ;
	if (nbl < 0)
	{
		nbl = -nbl;
		write (1, "-", 1);
	}
	if (nbl + 1 > (long)base_len)
		ft_putnbr_base((int)(nbl / base_len), base);
	write(1, &(base[nbl % base_len]), 1);
}

/* int main()
{
	char	base[] = "01";
	int		nb = -2147483648;
	ft_putnbr_base(nb, base);
} */
