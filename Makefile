NAME := libft.a

SRCS := \
	ft_isalpha.c \
	ft_isdigit.c \
	ft_isalnum.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_strlen.c \
	ft_memset.c \
	ft_bzero.c \
	ft_memcpy.c \
	ft_memmove.c \
	ft_strlcpy.c \
	ft_strlcat.c \
	ft_toupper.c \
	ft_tolower.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strncmp.c \
	ft_memchr.c \
	ft_memcmp.c \
	ft_strnstr.c \
	ft_atoi.c \
	ft_calloc.c \
	ft_strdup.c \
	ft_substr.c \
	ft_strjoin.c \
	ft_strtrim.c \
	ft_split.c \
	ft_itoa.c \
	ft_strmapi.c \
	ft_striteri.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c
	

OBJS := $(SRCS:.c=.o)

TSTS := $(SRCS:.c=.test.c)
TSTS_BIN := $(SRCS:.c=.out)

all: $(NAME)

$(NAME): $(OBJS)
	ar -r -c -s $(NAME) $(OBJS)

%.o: %.c libft.h
	cc -Wall -Wextra -Werror -I. -c -o $@ $<

lint:
	norminette $(SRCS)

%.test.c: all test-lib
	cc -Wall -Wextra -Werror $@ -g3 -L. -lunity -lbsd -o $(@:.test.c=).out
	# ./$(@:.test.c=.out)
	valgrind -q --leak-check=full --exit-on-first-error=yes --error-exitcode=1 ./$(@:.test.c=.out)
	rm -f $(@:.test.c=.out)

test-lib: unity.c
	cc -Wall -Wextra -Werror -c -o unity.o unity.c -D UNITY_OUTPUT_COLOR
	ar -r -c -s libunity.a unity.o

test: all test-lib $(TSTS) clean

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re test-lib test lint
