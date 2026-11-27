#include "philo.h"

void	*rutina_prueba(void *arg)
{
	t_philo	*philo;
	philo = (t_philo *)arg;
	pthread_mutex_lock(philo->right_fork);
	usleep(10000);
	pthread_mutex_lock(philo->left_fork);
	pthread_mutex_lock(&philo->data->print_mutex);
	printf("filo %d: izq t%ld, der t%ld\n", philo->id, philo->left_fork - philo->data->forks, philo->right_fork - philo->data->forks);
	printf("la id es: %d tiempo para comer: %ld\n", philo->id, philo->data->time_to_eat);
	pthread_mutex_unlock(&philo->data->print_mutex);
	pthread_mutex_unlock(philo->left_fork);
	pthread_mutex_unlock(philo->right_fork);
	return(NULL);
}

int	main(void)
{
	t_data data;
	t_philo	philo[6];
	int	i = 0;
	int j = 0;

	memset(&data, 0, sizeof(t_data));
	data.time_to_eat = 200;
	data.nb_philos = 6;
	data.forks = malloc(sizeof(pthread_mutex_t) * data.nb_philos);
	if (!data.forks)
		return(ERROR);
	while (j < data.nb_philos)
	{
		pthread_mutex_init(&data.forks[j], NULL);
		j++;
	}
	pthread_mutex_init(&data.print_mutex, NULL);
	while(i < data.nb_philos)
	{
		philo[i].id = i;
		philo[i].data = &data;
		philo[i].left_fork = &data.forks[i];
		philo[i].right_fork = &data.forks[(i + 1) % data.nb_philos];
		pthread_create(&philo[i].thread, NULL, rutina_prueba, &philo[i]);
		i++;
	}
	i = 0;
	while (i < data.nb_philos)
	{
		pthread_join(philo[i].thread, NULL);
		i++;
	}
	j = 0;
	while(j < data.nb_philos)
	{
		pthread_mutex_destroy(&data.forks[j]);
		j++;
	}
	free(data.forks);
	pthread_mutex_destroy(&data.print_mutex);
	return(0);
}