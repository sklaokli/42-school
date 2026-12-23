NAME		= libftprintf.a
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I$(INC_DIR)
AR			= ar rcs
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
TEST_DIR	= tests

SRCS		= ft_printf.c format_c_pcnt.c format_s.c format_u.c \
			  format_p.c format_d_i.c format_x_X.c utils.c

OBJS		= $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))
TEST_BIN	= $(BUILD_DIR)/test_ft_printf

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(INC_DIR)/ft_printf.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

test: $(NAME)
	@$(CC) $(CFLAGS) $(TEST_DIR)/test_ft_printf.c -L. -lftprintf -o $(TEST_BIN)
	@./$(TEST_BIN)

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re test
