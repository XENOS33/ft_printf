
CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = libftprintf.a

SOURCES = \
	ft_printf.c \
	conversion.c \
	ft_hex.c \
	ft_itoa.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_strlen.c \
	ft_calloc.c \
	ft_bzero.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
