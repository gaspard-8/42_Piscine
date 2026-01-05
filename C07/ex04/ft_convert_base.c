/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:51:51 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/18 11:15:40 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		is_valid_base(char *base, int size);
void	ft_putnbr_base(char *nb_base, int nbr, char *base, int size);
int		ft_strlen(char *str);

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putnbr_base(char *nb_base, int nbr, char *base, int size)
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
		nb_base[0] = '-';
	}
	if (nbl + 1 > (long)base_len)
		ft_putnbr_base(nb_base, (int)(nbl / base_len), base, size - 1);
	nb_base[size] = base[nbl % base_len];
}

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
