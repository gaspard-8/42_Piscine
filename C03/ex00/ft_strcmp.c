/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 14:57:19 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:16:24 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strcmp(char *s1, char *s2);

int	ft_strcmp(char *s1, char *s2)
{
	int	check;
	int	i;

	check = 0;
	i = 0;
	while ((s1[i] || s2[i]) && check == 0)
	{
		check = s1[i] - s2[i];
		i++;
	}
	return (check);
}
/*
int main()
{
	char a[] = "Salut";
	char b[] = "Saluf";
	char c[] = "Saluttt";
	char d[] = "Saluta";
	printf("%d ", ft_strcmp(a, "Salut"));
	printf("%d ", ft_strcmp (a, b));
	printf("%d ", ft_strcmp (b, a));
	printf("%d ", ft_strcmp (a, c));
	printf("%d\n", ft_strcmp (a, d));

	printf("%d ", strcmp(a, "Salut"));
	printf("%d ", strcmp (a, b));
	printf("%d ", strcmp (b, a));
	printf("%d ", strcmp (a, c));
	printf("%d ", strcmp (a, d));
} */
