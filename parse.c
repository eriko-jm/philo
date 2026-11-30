#include "philo.h"

static int	is_valid(char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (argv[i] != NULL)
	{
		j = 0;
		while (argv[i][j] == ' ')
			j++;
		if (argv[i][j] == '+')
			j++;
		if (!(argv[i][j] >= '0' && argv[i][j] <= '9'))
			return(ERROR);
		while (argv[i][j] >= '0' && argv[i][j] <= '9')
			j++;
		while (argv[i][j])
		{
			if (!(argv[i][j] == ' '))
				return(ERROR);
			j++;
		}
		i++;
	}
	return (OK);
}

static long	ft_atol(char *nptr)
{
	long	res;
	int		i;

	res = 0;
	i = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = (res * 10) + (nptr[i] - '0');
		if (res > __INT_MAX__)
			return (-1);
		i++;
	}
	return (res);
}

static void	init_times(int argc, char **argv, t_data *data)
{
	data->nb_philos = ft_atol(argv[1]);
	data->time_to_die = ft_atol(argv[2]);
	data->time_to_eat = ft_atol(argv[3]);
	data->time_to_sleep = ft_atol(argv[4]);
	if (argc == 6)
		data->must_eat = ft_atol(argv[5]);
	else
		data->must_eat = -1;
}

int	parse_args(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	if ((argc != 5 && argc != 6) || is_valid(argv) != OK)
	{
		printf("not valid input\n");
		return (ERROR);
	}
	if (ft_atol(argv[1]) == 0)
	{
		printf("Not enough philosophers\n");
		return(ERROR);
	}
	while (argv[i])
	{
		if (ft_atol(argv[i]) < 0)
		{
			printf("too much time or too many philosophers\n");
			return(ERROR);
		}
		i++;
	}
	init_times(argc, argv, data);
	return (OK);
}
