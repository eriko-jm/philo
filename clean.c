#include "philo.h"

void	cleanup(t_data *data)
{
	int	i;

	i = 0;
	if (data->forks != NULL)
	{
		pthread_mutex_destroy(&data->print_mutex);
		pthread_mutex_destroy(&data->state_mutex);
		while (i < data->nb_philos)
		{
			pthread_mutex_destroy(&data->forks[i]);
			i++;
		}
		free(data->forks);
	}
	free(data->philos);
	data->philos = NULL;
	data->forks = NULL;
}
