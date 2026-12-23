NAME			= push_swap
CC				= cc
CFLAGS			= -Wall -Wextra -Werror -I$(INC_DIR)
RM				= rm -rf

SRC_DIR			= src
BUILD_DIR		= build
INC_DIR			= include

SRC_FILES		= main.c \
				  push_swap.c \
				  action/push.c \
				  action/rotate.c \
				  action/rrotate.c \
				  action/swap.c \
				  sort/large.c \
				  sort/small.c \
				  stack/init.c \
				  stack/parse.c \
				  stack/utils.c \
				  utils/cleanup.c \
				  utils/parser.c

HEADER_FILES	= push_swap.h stack.h action.h sort.h utils.h

SRCS			= $(addprefix $(SRC_DIR)/, $(SRC_FILES))
OBJS			= $(addprefix $(BUILD_DIR)/, $(SRC_FILES:.c=.o))
HEADERS			= $(addprefix $(INC_DIR)/, $(HEADER_FILES))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

test: all
	@python3 tests/test_push_swap.py

clean:
	$(RM) $(BUILD_DIR) tests/__pycache__

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re test
