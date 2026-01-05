/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 10:03:11 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/11 19:15:51 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>
#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size);

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	size_dest;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i] && i < size)
		i++;
	size_dest = i;
	while (i + 1 < size && src[i - size_dest])
	{
		dest[i] = src[i - size_dest];
		i++;
	}
	if (i < size)
		dest[i] = 0;
	while (src[j])
		j++;
	return (size_dest + j);
}

int main()
{
	char dest[] = "1337 to 42";
	char src[] = "Born to code";

	printf("%d ", ft_strlcat(dest, src, 14));
	write(1, &dest, 20);
}
