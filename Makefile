CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = printf.a
BIN = bin

SOURCES = \
	ft_printf.c \
	conversion.c \
	main.c \
	src/ft_itoa.c \
	src/ft_putchar_fd.c \
	src/ft_putnbr_fd.c \
	src/ft_putstr_fd.c \
	src/ft_strlen.c \
	src/ft_calloc.c \
	src/ft_bzero.c \

OBJECTS = $(addprefix $(BIN)/, $(SOURCES:.c=.o))

all: $(NAME)

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

$(BIN)/%.o: %.c ft_printf.h
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(BIN)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re