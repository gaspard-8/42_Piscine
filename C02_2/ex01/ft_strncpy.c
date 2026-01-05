/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:30:08 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:30:08 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n);

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = 0;
		i++;
	}
	return (dest);
}
/*
int main ()
{
	char	test[] = "Salut la team";
	char	test0[14];
	char	test1[20];
	char	test2[20];
	ft_strncpy(test0, test, 14);
	ft_strncpy(test1, test, 20);
	ft_strncpy(test2, test, 5);
	write(1, test, 14);
	write(1, "\n", 1);
	write(1, test0, 14);
	write(1, "\n", 1);
	write(1, test1, 13);
	write(1, "\n", 1);
	write(1, test2, 20);
	write(1, "\nVS\n", 4);

	char	test77[] = "Salut la team";
	char	test00[14];
	char	test01[20];
	char	test02[20];
	strncpy(test00, test77, 14);
	strncpy(test01, test77, 20);
	strncpy(test02, test77, 5);
	write(1, test77, 14);
	write(1, "\n", 1);
	write(1, test00, 14);
	write(1, "\n", 1);
	write(1, test01, 13);
	write(1, "\n", 1);
	write(1, test02, 20);
}
 */
