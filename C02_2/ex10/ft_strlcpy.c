/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:22:39 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:22:45 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size);

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < size)
	{
		dest[i] = '\0';
		i++;
	}
	while (src[j])
		j++;
	return (j);
}

/* int main()
{
	char str[] = "Salut la team";
	char test[14];
	char test1[20];
	char test2[20];
	ft_strlcpy(test, str, 14);
	ft_strlcpy(test1, str, 5);
	ft_strlcpy(test2, str, 20);
	write (1, test, 14);
	write(1, "\n", 1);
	write (1, test1, 20);
	write(1, "\n", 1);
	write (1, test2, 20);
} */
