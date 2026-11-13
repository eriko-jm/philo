#ifndef PHILO_H
# define PHILO_H
# include <limits.h>
# include <pthread.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/time.h>
# include <unistd.h>

# define ERROR 1
# define OK 0

typedef struct s_data	t_data;

typedef struct s_philo
{
	int				id;
	int				meals_eaten;
	long			last_meal;
	pthread_t		thread;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
	t_data			*data;
}	t_philo;

struct s_data
{
	int				nb_philos;
	long			time_to_die;
	long			time_to_eat;
	long			time_to_sleep;
	int				must_eat;
	long			start_time;
	bool			stop;
	pthread_mutex_t	*forks;
	pthread_mutex_t	print_mutex;
	pthread_mutex_t	state_mutex;
	t_philo			*philos;
};

/* parse.c */
int		parse_args(int argc, char **argv, t_data *data);

/* init.c */
int		init_data(t_data *data);

/* routine.c */
void	*philo_routine(void *arg);

/* monitor.c */
void	*monitor_routine(void *arg);
bool	is_stopped(t_data *data);

/* time.c */
long	get_time_ms(void);
void	precise_sleep(long ms, t_data *data);

/* print.c */
void	print_status(t_philo *philo, char *msg);

/* clean.c */
void	cleanup(t_data *data);

/* utilitis.c */
char	*ft_strtrim(char const *s1, char const *set);

#endif
