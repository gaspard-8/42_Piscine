/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 15:29:46 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/04 10:01:59 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>

char	*ft_strcat(char *dest, char *src);

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	while (dest[i])
		i++;
	j = i;
	while (src [j - i])
	{
		dest [j] = src[j - i];
		j++;
	}
	dest[j] = 0;
	return (dest);
}
/* int main()
{
	char str[22] = "la team";
	ft_strcat( str, "Salut");
	write(1, str, sizeof(str) );
} */
