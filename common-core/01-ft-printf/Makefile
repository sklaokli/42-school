NAME		= libftprintf.a
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I$(INC_DIR)
AR			= ar rcs
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
TEST_DIR	= tests

HEADERS		= $(INC_DIR)/ft_printf.h $(INC_DIR)/ft_printf_internal.h
SRCS		= ft_printf.c \
			  format/fmt_char.c \
			  format/fmt_str.c \
			  format/fmt_int.c \
			  format/fmt_uint.c \
			  format/fmt_hex.c \
			  format/fmt_ptr.c

OBJS		= $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))
TEST_BIN	= $(BUILD_DIR)/test_ft_printf

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

test: $(NAME)
	@$(CC) $(CFLAGS) $(TEST_DIR)/test_ft_printf.c -L. -lftprintf -o $(TEST_BIN)
	@./$(TEST_BIN)

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re test
