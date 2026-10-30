CC = cc
CFLAGS = -Wall -Werror -Wextra
NAME = libftprintf.a
TEST = test

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

SOURCES = \
	ft_printf.c \
	conversion.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJECTS)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c printf.h
	$(CC) $(CFLAGS) -I$(LIBFT_DIR) -c $< -o $@

$(TEST): $(NAME) main.c
	$(CC) $(CFLAGS) -I$(LIBFT_DIR) main.c $(NAME) -o $(TEST)

clean:
	rm -f $(OBJECTS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(TEST)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all $(TEST)

.PHONY: all clean fclean re