/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 22:20:40 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/18 14:13:47 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

char	*ft_strjoin(int size, char **strs, char *sep);
int		ft_strlen(char *str);

void	fill_str(int size, char *str, char **strs, char *sep);

void	fill_str(int size, char *str, char **strs, char *sep)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while ((strs[i])[j])
		{
			str[k] = (strs[i])[j];
			j++;
			k++;
		}
		j = 0;
		i++;
		while (sep[j] && (i < size))
		{
			str[k] = sep[j];
			j++;
			k++;
		}
	}
	str[k] = 0;
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*bigstr;
	int		i;
	int		totalsize;

	totalsize = 0;
	i = 0;
	if (size == 0)
	{
		bigstr = malloc(1);
		if (bigstr != NULL)
			bigstr[0] = '\0';
		return (bigstr);
	}
	while (i < size)
	{
		totalsize = ft_strlen(strs[i]) + totalsize;
		i++;
	}
	totalsize = totalsize + ((size - 1) * ft_strlen(sep));
	bigstr = malloc (totalsize + 1);
	if (!bigstr)
		return (NULL);
	fill_str(size, bigstr, strs, sep);
	return (bigstr);
}

int	main()
{
	char *strs[3];

	(strs)[0] = "SALUT";
	(strs)[1] = "LA";
	(strs)[2] = "TEAM";
	char *test = ft_strjoin(3, strs, ", ");
	write (1, test, ft_strlen(test));
	printf("%d ", ft_strlen(test));
}
