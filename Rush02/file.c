#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <fcntl.h>

void	parse_file(int	fd);
void	check_for_nb(int nb, int power);
int		check_for_str(char *str, int fd)

void	parse_file(int	fd)
{

}
// looks for a string in a (parsed) file, if he finds it, writes it and return 1, else return 0
int		check_for_str(char *str, int fd)
{
	char	c;
	int		i;

	while (read(fd, &c, 1) == 1)
	{
		if (c == str[0])
		{
			i = 0;
		}
			while (ft_strcmp(read(fd, str, len(str)), )
			{

			}

	}

}
// check for a number below 1000 and writes it, if nb > 1000, check for billions trillions etc and writes it
void	check_for_nb(int nb, int power)
{

}
