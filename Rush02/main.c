#include <unistd.h>
#include <stdlib.h>

int		error(int argc, char **argv);
int		len(char *str);
void	display_number(int *array);
void	fill_array(int *array, char *str);

int	main(int argc, char **argv)
{
	int	*array;

	if (error(argc, argv))
		return (0);
	array = malloc(sizeof(int) * (len(argv[1]) / 3));
	fill_array(array, argv[1]);
	display_number(array);
	return (0);
}
