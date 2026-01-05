/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:51:49 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/18 14:20:51 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int		ft_strlen(char *str);
int		is_valid_base(char *base, int size);
void	ft_putnbr_base(char *nb_base, int nbr, char *base, int size);
char	*ft_convert_base(char *nbr, char *base_from, char *base_to);
int		ft_atoi_base(char *str, char *base);
int		str_to_int(char *str, int sign, char *base, int len);
int		char_to_int(char c, char *base, int len, int *pcheck);

int	char_to_int(char c, char *base, int len, int *pcheck)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (base[i] == c)
		{
			return (i);
		}
		i++;
	}
	*pcheck = 0;
	return (0);
}

int	str_to_int(char *str, int sign, char *base, int len)
{
	int	i;
	int	check;
	int	return_nb;
	int	c;

	check = 1;
	i = 0;
	return_nb = 0;
	while (str[i] && check)
	{
		c = char_to_int(str[i], base, len, &check);
		if (check)
			return_nb = (return_nb * len) + c;
		i++;
	}
	return (sign * return_nb);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	base_len;

	i = 0;
	while (base[i])
		i++ ;
	base_len = i;
	sign = 1;
	i = 0;
	while (str[i] == ' ' || str[i] == '\f' || str[i] == '\n'
		|| str[i] == '\r' || str[i] == '\t' || str[i] == '\v')
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	return (str_to_int((&(str[i])), sign, base, base_len));
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	num;
	int		base_to_len;
	int		i;
	long	num_copy;
	char	*nb_base;

	i = 0;
	num = ft_atoi_base(nbr, base_from);
	num_copy = num;
	base_to_len = ft_strlen(base_to);
	if (!is_valid_base(base_from, ft_strlen(base_from))
		|| !is_valid_base(base_to, base_to_len))
		return (NULL);
	while (num_copy != 0)
	{
		num_copy /= base_to_len;
		i++;
	}
	if (num <= 0)
		i++;
	nb_base = malloc(i + 1);
	ft_putnbr_base(nb_base, num, base_to, i - 1);
	nb_base[i] = 0;
	return (nb_base);
}
int main()
{
	char *base_to = "Gil";
	char *base_from = "Gasprd";
	char *nbr = "  \t  \n -++-5214532146";
	// printf("%d ", ft_atoi_base(nbr, base_to));
	char *nb_display = ft_convert_base(nbr, base_from, base_to);
	int i = 0;
	if (nb_display == NULL)
	{
		write(1, "NULL", 4);
	}
	write (1, nb_display, ft_strlen(nb_display));
	return (0);
}
