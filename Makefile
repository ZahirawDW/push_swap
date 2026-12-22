NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = bench.c \
		adaptive_sort.c \
		duplicate_disorder.c \
		ft_atoi.c \
		ft_split.c \
		ops_push.c \
		ops_reverse.c \
		ops_swap.c \
		ops_rotate.c \
		parsing_utils.c \
		push_swap.c \
		sort_complex.c \
		sort_medium.c \
		sort_simple.c \
		sort_utils.c

OBJS = $(SRCS:.c=.o)
all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)
re: fclean all
.PHONY: all clean fclean re
