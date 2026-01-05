/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 16:47:58 by gtomas            #+#    #+#             */
/*   Updated: 2025/11/27 16:59:26 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str);

int	ft_strlen(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (j == 0)
	{
		if (str[i] == '\0')
			j = 1;
		else
			i++;
	}
	return (i);
}
// int main()
// {
// 	int l = ft_strlen( "abcdefghijklmnop");
// 	printf("%d", l );
// }
