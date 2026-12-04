NAME = libft.a
CC = cc
FLAGS = -Wall -Werror -Wextra
HEADER = libft.h
PRINTF_DIR = ft_printf
PRINTF_HEADER = $(PRINTF_DIR)/ft_printf.h
PRINTF_SRCS = ft_char_string.c \
	ft_num_add_hex.c \
	ft_printf.c \
	ft_struct_manager.c \
	ft_utils.c
PRINTF_OBJS = $(addprefix $(PRINTF_DIR)/, $(PRINTF_SRCS:.c=.o))
GNL_DIR = get_next_line
GNL_HEADER = $(GNL_DIR)/get_next_line.h
GNL_SRCS = get_next_line.c \
	get_next_line_utils.c
GNL_OBJS = $(addprefix $(GNL_DIR)/, $(GNL_SRCS:.c=.o))

SRCS = ft_atoi.c \
	ft_bzero.c \
	ft_calloc.c \
	ft_isalnum.c \
	ft_isalpha.c \
	ft_isascii.c \
	ft_isdigit.c \
	ft_isprint.c \
	ft_itoa.c \
	ft_lstadd_back.c \
	ft_lstadd_front.c \
	ft_lstclear.c \
	ft_lstdelone.c \
	ft_lstiter.c \
	ft_lstlast.c \
	ft_lstmap.c \
	ft_lstnew.c \
	ft_lstsize.c \
	ft_memchr.c \
	ft_memcmp.c \
	ft_memcpy.c \
	ft_memmove.c \
	ft_memset.c \
	ft_putchar_fd.c \
	ft_putendl_fd.c \
	ft_putnbr_fd.c \
	ft_putstr_fd.c \
	ft_split.c \
	ft_strchrbi.c \
	ft_strchr.c \
	ft_strdup.c \
	ft_striteri.c \
	ft_strjoin.c \
	ft_strlcat.c \
	ft_strlcpy.c \
	ft_strlen.c \
	ft_strmapi.c \
	ft_strncmp.c \
	ft_strnstr.c \
	ft_strrchr.c \
	ft_strtrim.c \
	ft_substr.c \
	ft_tolower.c \
	ft_toupper.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF_OBJS) $(GNL_OBJS)
	ar rcs $(NAME) $(OBJS) $(PRINTF_OBJS) $(GNL_OBJS)

%.o: %.c $(HEADER)
	$(CC) $(FLAGS) -c $< -o $@

$(PRINTF_DIR)/%.o: $(PRINTF_DIR)/%.c $(PRINTF_HEADER) $(HEADER)
	$(MAKE) -C $(PRINTF_DIR) $*.o

$(GNL_DIR)/%.o: $(GNL_DIR)/%.c $(GNL_HEADER)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(PRINTF_DIR) clean
	rm -f $(OBJS) $(GNL_OBJS)

fclean: clean
	$(MAKE) -C $(PRINTF_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re