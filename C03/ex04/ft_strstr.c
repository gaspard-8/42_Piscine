/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:04:39 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:04:41 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find);

char	*ft_strstr(char *str, char *to_find)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	str_found;

	i = 0;
	str_found = 0;
	if (to_find[0] == 0)
		return (str);
	while (str[i] && !str_found)
	{
		j = 0;
		while (str[i + j] == to_find[j])
		{
			j ++;
			if (to_find[j] == 0)
				return (&(str[i]));
		}
		i++;
	}
	return (NULL);
}
/*
int main()
{
	char str0[] = "Salut la team la";
	char str1[] = "la";
	char str2[] = "team";
	char str3[] = "";
	char str4[] = "lat";

	write (1, ft_strstr(str0, str1), 2);
	write(1, "\n", 1);
	write (1, ft_strstr(str0, str2), 7);
	write(1, "\n", 1);
	write (1, ft_strstr(str0, str3), 7);
	write(1, "\n", 1);
	write (1, ft_strstr(str0, str4), 7);
	write(1, "\n", 1);

	char Tstr0[] = "Salut la team la";
	char Tstr1[] = "la";
	char Tstr2[] = "team";
	char Tstr3[] = "";
	char Tstr4[] = "lat";

	write (1, strstr(Tstr0, Tstr1), 2);
	write(1, "\n", 1);
	write (1, strstr(Tstr0, Tstr2), 7);
	write(1, "\n", 1);
	write (1, strstr(Tstr0, Tstr3), 7);
	write(1, "\n", 1);
	write (1, strstr(Tstr0, Tstr4), 7);
	write(1, "\n", 1);
} */
