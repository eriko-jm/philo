
#include "philo.h"

int main(int argc, char **argv)
{
	t_argus	*argus;

	argus = init_argus(argc, argv);
	if (!argus)
		return (1);
	printf("philos = %d\n", argus->philos);
	printf("die = %d\n", argus->die);
	printf("eat = %d\n", argus->eat);
	printf("sleep = %d\n", argus->sleep);
	if (argc == 6)
		printf("must_eat = %d\n", argus->must_eat);
	return (0);
}
