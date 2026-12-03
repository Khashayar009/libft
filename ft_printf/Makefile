NAME		= libftprintf.a
HEADER		= ft_printf.h
LIBFT_H		= ../libft.h
CC			= cc
CFLAGS		= -Wall -Werror -Wextra
SRCS		= ft_char_string.c \
			ft_num_add_hex.c \
			ft_printf.c \
			ft_struct_manager.c \
			ft_utils.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c $(HEADER) $(LIBFT_H)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re