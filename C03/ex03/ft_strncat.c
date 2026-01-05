/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 09:54:00 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:05:12 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb);

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i])
		i++;
	j = i;
	while (src [j - i] && (j - i) < nb)
	{
		dest [j] = src[j - i];
		j++;
	}
	dest[j] = 0;
	return (dest);
}
/*
int main()
{
	char str[22] = "la team";
	ft_strncat(str, "Salut", 3);
	write(1, str, 20 );

	char str0[22] = "la team";
	strncat(str0, "Salut", 3);
	write(1, str0, 20);
} */
