NAME = libft.a
CC = gcc
CFLAGS = -Wall -Wextra -Werror

SRCS = $(filter-out test%.c, $(wildcard *.c))

OBJS = $(SRCS:.c=.o)
HEADER = libft.h

CPPFLAGS = -I.
AR = ar
ARFLAGS = rcs

RM = rm -f



all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^ 

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
