NAME := libft.a

SRCS := \
	test.c \
	test2.c

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar -r -c -s $(NAME) $(OBJS)

%.o: %.c libft.h
	cc -Wall -Wextra -Werror -c -o $@ $<

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
