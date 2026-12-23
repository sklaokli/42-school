NAME		= libgnl.a
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I$(INC_DIR)
AR			= ar rcs
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
TEST_DIR	= tests

SRCS		= get_next_line.c get_next_line_utils.c
SRCS_BONUS	= get_next_line_bonus.c get_next_line_utils_bonus.c

OBJS		= $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))
OBJS_BONUS	= $(addprefix $(BUILD_DIR)/, $(SRCS_BONUS:.c=.o))
BONUS_STAMP	= $(BUILD_DIR)/.bonus

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(INC_DIR)/get_next_line.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR)/%_bonus.o: $(SRC_DIR)/%_bonus.c $(INC_DIR)/get_next_line_bonus.h | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

bonus: $(BONUS_STAMP)

$(BONUS_STAMP): $(OBJS_BONUS)
	$(AR) $(NAME) $(OBJS_BONUS)
	@touch $(BONUS_STAMP)

test: | $(BUILD_DIR)
	@for bs in 1 10 42 10000; do \
		$(CC) $(CFLAGS) -D BUFFER_SIZE=$$bs $(SRC_DIR)/get_next_line.c $(SRC_DIR)/get_next_line_utils.c $(TEST_DIR)/test_get_next_line.c -o $(BUILD_DIR)/test_gnl_$$bs; \
		./$(BUILD_DIR)/test_gnl_$$bs || exit 1; \
		$(CC) $(CFLAGS) -D TEST_BONUS -D BUFFER_SIZE=$$bs $(SRC_DIR)/get_next_line_bonus.c $(SRC_DIR)/get_next_line_utils_bonus.c $(TEST_DIR)/test_get_next_line.c -o $(BUILD_DIR)/test_gnl_bonus_$$bs; \
		./$(BUILD_DIR)/test_gnl_bonus_$$bs || exit 1; \
	done

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re test
