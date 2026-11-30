#include "philo.h"

int	main(int argc, char **argv)
{
	t_data	data;

	memset(&data, 0, sizeof(t_data));
	if (parse_args(argc, argv, &data) != OK)
		return (ERROR);
	if (init_data(&data) != OK)
		return (ERROR);
	printf("argumentos validos!!\n");
	cleanup(&data);
	return (OK);
}
