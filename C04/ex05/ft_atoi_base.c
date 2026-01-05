/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 15:45:58 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/09 15:48:55 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_atoi_base(char *str, char *base);
int	str_to_int(char *str, int sign, char *base, int len);
int	is_valid_base(char *base, int size);
int	char_to_int(char c, char *base, int len, int *pcheck);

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
	while (str[i] == ' ')
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	return (str_to_int((&(str[i])), sign, base, base_len));
}

/* int main()
{
	char base[] = "0123456789";
	char test[] = "   ++++----+-2147483648";
	int a = str_to_int(test[i]), 1, base, 16);
	int a = ft_atoi_base(test, base);
	printf("%d ", a);
} */
