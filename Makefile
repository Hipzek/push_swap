NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT = libft/libft.a
FT_PRINTF = ft_printf/libftprintf.a

SRCS = parsing.c push_swap.c node.c index.c push.c reverse_rotate.c rotate.c swap.c tri_utils.c turk.c turk_bis.c turk_finale.c

OBJS = $(SRCS:.c=.o)

all: $(LIBFT) $(FT_PRINTF) $(NAME)

$(LIBFT):
	make -C libft

$(FT_PRINTF):
	make -C ft_printf

$(NAME): $(OBJS) $(LIBFT) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJS) -Llibft -lft -Lft_printf -lftprintf -Ilibft -Ift_printf -o $(NAME)

# BONUS
BONUS_NAME = checker

BONUS_SRCS = parsing.c node.c index.c tri_utils.c \
             push.c swap.c rotate.c reverse_rotate.c \
             turk.c turk_bis.c turk_finale.c \
             checker.c checker_op.c checker_op_bis.c checker_utils.c\
             get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

bonus: $(LIBFT) $(FT_PRINTF) $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(LIBFT) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -Llibft -lft -Lft_printf -lftprintf -o $(BONUS_NAME)
#---

clean:
	make -C libft clean
	make -C ft_printf clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	make -C libft fclean
	make -C ft_printf fclean

re: fclean all

.PHONY: all clean fclean re
