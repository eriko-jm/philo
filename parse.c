#include "philo.h"

static int	is_valid(char **argv)
{
	int	i;
	int	j;
	char	*str;

	i = 1;
	while (argv[i] != NULL)
	{
		j = 0;
		str = ft_strtrim(argv[i], " +");
		if (!str[j])
			return (0);
		while (str[j])
		{
			if (!((str[j] >= 48 && str[j] <= 57)))
				return (ERROR);
			j++;
		}
		i++;
	}
	return (OK);
}

static long	ft_atol(char *nptr)
{
	long	res;
	long	val;
	int		i;

	res = 0;
	val = 0;
	i = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		val = nptr[i] - '0';
		res = (res * 10) + val;
		i++;
	}
	if (res > __INT_MAX__)
		return (__INT_MAX__);
	else
		return (res);
}

int	parse_args(int argc, char **argv, t_data *data)
{
	if ((argc != 5 && argc != 6) || is_valid(argv) != OK)
	{
		printf("not valid input\n");
		return (ERROR);
	}
	data->nb_philos = ft_atol(argv[1]);
	data->time_to_die = ft_atol(argv[2]);
	data->time_to_eat = ft_atol(argv[3]);
	data->time_to_sleep = ft_atol(argv[4]);
	if (argc == 6)
		data->must_eat = ft_atol(argv[5]);
	return (OK);
}
