/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strclpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 13:53:05 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/02 17:35:25 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size);

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	cas ou size = 0;
	i = 0;
	while (i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (i + 1);
}
/* int main()
{
	char src[] = "Salut la team";
	char dest[] = "Coucou la teamfdasfsadf";
	unsigned int size = 6;
	ft_strlcpy(dest, src, size);
	for (int i = 0; dest[i]; i++)
		write(1, &(dest[i]), 1);
} */
