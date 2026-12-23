NAME		= philo
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -pthread -I$(INC_DIR)
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
TEST_DIR	= tests

HEADERS		= $(INC_DIR)/philo.h
SRCS		= main.c \
			  parser.c \
			  init.c \
			  mode.c \
			  routine.c \
			  stimulation.c \
			  utils.c

OBJS		= $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS) | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

test: all
	@bash $(TEST_DIR)/test_philo.sh

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re test
