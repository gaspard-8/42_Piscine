/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 16:02:45 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/01 20:01:15 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str);
void	write_in_hexa(char a);

void	write_in_hexa(char a)
{
	char	str[3];

	str[0] = '\\';
	str[1] = a / 16 + '0';
	if (a % 16 < 10)
		str[2] = (a % 16) + '0';
	else
		str[2] = 'a' + (a % 16) - 10;
	write(1, str, 3);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 32)
			write_in_hexa(str[i]);
		else
			write(1, &(str[i]), 1);
		i++;
	}
}
/* int main()
{
	char test[] = "Salut\n la \t Team";
	write(1, test, sizeof(test));
	write(1, "\n", 1);
	ft_putstr_non_printable(test);
} */
