NAME = so_long.a

CC = cc

CFLAGS = -Wall -Wextra -Werror -I include

SRCS = sources/main.c sources/check_validation.c sources/parse.c sources/render.c sources/hooks.c sources/utils.c

OBJS = $(SRCS:.c=.o)

MLX = ./mlx/libmlx.a
MLX_FLAGS = -lmlx -lXext -lX11 -lm

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(MLX) $(MLX_FLAGS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re