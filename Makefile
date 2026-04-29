NAME = philo
 
CC = cc
CFLAGS = -Wall -Wextra -Werror -pthread
AR = ar
ARFLAGS = rcs
RM = rm -fr
 
SRCS =	main.c \
		parse.c \
 
OBJS = $(SRCS:.c=.o)
 
all:		$(NAME)
 
$(NAME):	$(OBJS)
			$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
 
%.o:		%.c
			$(CC) $(CFLAGS) -c $< -o $@
 
clean:
			$(RM) $(OBJS)
 
fclean:		clean
			$(RM) $(NAME)
 
re:			fclean all
 
.PHONY:		all clean fclean re