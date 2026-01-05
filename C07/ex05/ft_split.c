/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 16:50:20 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/15 15:42:33 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

char	**ft_split(char *str, char *charset);
void	fill_array(char *str, char *charset, char **array);
void	malloc_word(char *str, char *charset, int pos, char **array);
int		is_in_charset(char *charset, char c);
int		count_words(char *str, char *charset);

void	malloc_word(char *str, char *charset, int pos, char **array)
{
	int		i;
	char	*word;

	i = 0;
	while (str[i] && !is_in_charset(charset, str[i]))
		i++;
	word = malloc(i + 1);
	if (!word)
		return ;
	i = 0;
	while (str[i] && !is_in_charset(charset, str[i]))
	{
		word[i] = str[i];
		i++;
	}
	word[i] = 0;
	array[pos] = word;
}

int	is_in_charset(char *charset, char c)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

void	fill_array(char *str, char *charset, char **array)
{
	int	i;
	int	j;
	int	new_word;

	i = 0;
	j = 0;
	new_word = 1;
	while (str[i])
	{
		if (is_in_charset(charset, str[i]))
			new_word = 1;
		if (!(is_in_charset(charset, str[i])) && new_word)
		{
			malloc_word(str + i, charset, j, array);
			j++;
			new_word = 0;
		}
		i++;
	}
	array[j] = NULL;
}

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;
	int	new_word;

	i = 0;
	count = 0;
	new_word = 1;
	while (str[i])
	{
		if (is_in_charset(charset, str[i]))
			new_word = 1;
		if (!is_in_charset(charset, str[i]) && new_word)
		{
			count++;
			new_word = 0;
		}
		i++;
	}
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	char	**array;
	int		count;

	count = count_words(str, charset);
	array = malloc(sizeof(char *) * (count + 1));
	if (!array)
		return (NULL);
	fill_array(str, charset, array);
	return (array);
}

/* int main()
{
	char *test = ",ALL, LO,CA,,, ,Va,BI,EN";
	char *sep = ", ";
	char **array;
	array = ft_split(test, sep);
	for (int i = 0; i < 6; i++)
	{
		write(1, array[i], 2);
		write(1, "\n",1);
	}
	if (array[6] == NULL)
		write(1, "YAY", 3);
	return (0);
} */
