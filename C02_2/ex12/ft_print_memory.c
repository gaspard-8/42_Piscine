/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomas <gtomas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 18:12:52 by gtomas            #+#    #+#             */
/*   Updated: 2025/12/08 17:04:55 by gtomas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	*ft_print_memory(void *addr, unsigned int size);
/* void	print_pointer(void *p); */
char	print_in_hexa(int a);
void	print_pointer(void *p);
void	print_content_in_hexa(char *str, unsigned int size);
void	print_content(char *str, unsigned int size);

char	print_in_hexa(int a)
{
	if (a % 16 < 10)
		return ((a % 16) + '0');
	else
		return ('a' + (a % 16) - 10);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	int		i;
	int		segments;
	char	*content;

	content = (char *) addr;
	segments = (size / 16);
	i = 0;
	while (i < segments)
	{
		print_pointer(addr + (i * 16));
		print_content_in_hexa(content + (i * 16), 16);
		print_content(content + (i * 16), 16);
		write (1, "\n", 1);
		i++;
	}
	print_pointer(addr + (i * 16));
	print_content_in_hexa(content + (i * 16), size % 16);
	print_content(content + (i * 16), size % 16);
	write (1, "\n", 1);
	return (addr);
}

void	print_content_in_hexa(char *str, unsigned int size)
{
	unsigned int	i;
	char			display_char[4];

	i = 0;
	while (i < size)
	{
		display_char[0] = print_in_hexa((str[i]) / 16);
		display_char[1] = print_in_hexa((str[i] % 16));
		display_char[2] = print_in_hexa((str[i + 1] / 16));
		display_char[3] = print_in_hexa((str[i + 1] % 16));
		write(1, display_char, 4);
		write(1, " ", 1);
		i += 2;
	}
	while (size < 16)
	{
		write (1, "     ", 5);
		size = size + 2;
	}
}

void	print_content(char *str, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (str[i] < 32 || str[i] > 126)
			write(1, ".", 1);
		else
			write(1, &str[i], 1);
		i++;
	}
}

void	print_pointer(void *p)
{
	long	ptr;
	long	b;
	char	display_ptr[18];

	b = 16;
	ptr = (long)p;
	while (b > 0)
	{
		display_ptr[b - 1] = print_in_hexa((int)(ptr % 16));
		ptr = ptr / 16;
		b--;
	}
	display_ptr[16] = ':';
	display_ptr[17] = ' ';
	write(1, display_ptr, 18);
}
int main()
{
	char a[] = "Salut La Team Ca va ou quoi Moi ca va plutot\tbien";
	char b[] = "ASDA dsads \tdsad \ndsad a\r sdas 6568 das";
	ft_print_memory(a, sizeof(a));
	ft_print_memory(b, sizeof(b));

	//  print_content_in_hexa( "Salut la", 8);
}
