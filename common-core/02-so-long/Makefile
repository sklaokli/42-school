NAME		= so_long
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Wunreachable-code -Ofast
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
LIB_DIR		= lib/libft
GNL_DIR		= lib/get_next_line
MLX_DIR		= lib/MLX42

LIBFT		= $(LIB_DIR)/libft
GNL			= $(GNL_DIR)/get_next_line
MLX_LIB		= $(MLX_DIR)/build/libmlx42.a
MLX_FLAGS	= $(MLX_LIB) -ldl -lglfw -pthread -lm

INC			= -I$(INC_DIR) -I$(LIB_DIR)/includes -I$(GNL_DIR)/includes -I$(MLX_DIR)/include

SRCS		= main.c \
			  init.c \
			  flood_fill.c \
			  render.c \
			  gameplay.c \
			  utils.c

HEADERS		= $(INC_DIR)/so_long.h $(INC_DIR)/game.h $(INC_DIR)/map.h $(INC_DIR)/player.h
OBJS		= $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(LIBFT):
	@$(MAKE) -sC $(LIB_DIR)

$(GNL):
	@$(MAKE) -sC $(GNL_DIR)

$(MLX_LIB):
	@cmake $(MLX_DIR) -B $(MLX_DIR)/build && $(MAKE) -sC $(MLX_DIR)/build

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

$(NAME): $(LIBFT) $(GNL) $(MLX_LIB) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(GNL) $(MLX_FLAGS) -o $(NAME)

clean:
	$(RM) $(BUILD_DIR)
	@$(MAKE) -sC $(LIB_DIR) clean
	@$(MAKE) -sC $(GNL_DIR) clean
	$(RM) $(MLX_DIR)/build

fclean: clean
	$(RM) $(NAME)
	@$(MAKE) -sC $(LIB_DIR) fclean
	@$(MAKE) -sC $(GNL_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
