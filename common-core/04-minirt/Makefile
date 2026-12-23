NAME		= miniRT
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Ofast
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
LIBFT_DIR	= lib/libft
MLX_DIR		= lib/mlx42

LIBFT		= $(LIBFT_DIR)/libft.a
MLX			= $(MLX_DIR)/build/libmlx42.a
MLXFLAGS	= -ldl -lglfw -pthread -lm
INC			= -I$(INC_DIR) -I$(LIBFT_DIR)/inc -I$(MLX_DIR)/include

HEADERS		= $(addprefix $(INC_DIR)/, minirt.h config.h element.h object.h render.h errmsg.h)

FILES		= main/main.c \
			  init/reader.c \
			  init/parser.c \
			  init/element.c \
			  init/object.c \
			  obj/sphere.c \
			  obj/plane.c \
			  obj/cylinder.c \
			  minirt/minirt.c \
			  minirt/keybinds.c \
			  minirt/ray.c \
			  minirt/trace.c \
			  minirt/light.c \
			  utils/color.c \
			  utils/display.c \
			  utils/display2.c \
			  utils/equation.c \
			  utils/parser.c \
			  utils/program.c \
			  utils/vector.c \
			  utils/vector2.c

OBJS		= $(addprefix $(BUILD_DIR)/, $(FILES:.c=.o))

all: $(NAME)

$(LIBFT):
	@$(MAKE) -sC $(LIBFT_DIR)

$(MLX):
	@cmake -S $(MLX_DIR) -B $(MLX_DIR)/build
	@$(MAKE) -sC $(MLX_DIR)/build

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(NAME): $(LIBFT) $(MLX) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX) $(MLXFLAGS) -o $(NAME)

clean:
	$(RM) $(BUILD_DIR)
	@$(MAKE) -sC $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME) $(MLX_DIR)/build
	@$(MAKE) -sC $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
