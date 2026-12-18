.PHONY: all, clean, fclean, re, bonus

NAME = fractol
FLAGS = -Wall -Werror -Wextra
#FLAGS =  -Lmlx_linux -lmlx_Linux -L/usr/lib -Imlx_linux -lXext -lX11 -lm -lz -o $(NAME)

all: $(NAME)

LIBFT = libft/libft.a
LIBMLX = minilibx-linux/libmlx.a
LIBMLX_INT = minilibx-linux/libmlx_Linux.a
SRC = fractol.c fractals.c colors.c error_msg.c tech_fs.c drawing.c

OBJ = $(SRC:%.c=%.o)

$(NAME): $(OBJ) $(LIBMLX) $(LIBFT)
#	$(CC) $(OBJ) -Lmlx_linux -lmlx_Linux -L/usr/lib -Imlx_linux -lXext -lX11 -lm -lz -o $(NAME)
	cc $^ -o $(NAME) -lXext -lX11 -lm -lz 
#if hide -> @ before command
$(LIBMLX): FORCE
	$(MAKE) -C ./minilibx-linux --file=./Makefile.mk
$(LIBFT): FORCE
	$(MAKE) -C ./libft



#$(LIBMLX_INT): FORCE
#	$(MAKE) -C ./minilibx-linux



%.o: %.c
	cc $(FLAGS) -c $^

clean:
	rm -fr $(OBJ)
	make clean -C minilibx-linux libft

fclean: clean
	rm -fr $(NAME)
	make fclean -C minilibx-linux libft

re: fclean all

FORCE:

