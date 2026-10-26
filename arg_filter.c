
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
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_atoi(char *nptr)
{
	unsigned int	res;
	int	val;
	int	i;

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

t_argus	*init_argus(int argc, char **argv)
{
	t_argus	*argus;

	if ((argc != 5 && argc != 6) || is_valid(argv) != 1)
	{
		printf("not valid input\n");
		return (NULL);
	}
	argus = malloc(sizeof (t_argus));
	if (!argus)
		return NULL;
	argus->philos = ft_atoi(argv[1]);
	argus->die = ft_atoi(argv[2]);
	argus->eat = ft_atoi(argv[3]);
	argus->sleep = ft_atoi(argv[4]);
	if (argc == 6)
		argus->must_eat = ft_atoi(argv[5]);
	return (argus);
}
