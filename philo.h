
#ifndef PHILO_H
# define PHILO_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <pthread.h>

typedef struct s_argus
{
	int	philos;
	int	die;
	int	eat;
	int sleep;
	int	must_eat;
}	t_argus;

int		ft_atoi(char *nptr);
t_argus	*init_argus(int argc, char **argv);
char	*ft_strtrim(char const *s1, char const *set);

#endif