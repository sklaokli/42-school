SERVER		= server
CLIENT		= client
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I$(INC_DIR)
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
TEST_DIR	= tests

HEADERS		= $(INC_DIR)/minitalk.h
SRC_S		= server.c utils.c
SRC_C		= client.c utils.c

OBJ_S		= $(addprefix $(BUILD_DIR)/, $(SRC_S:.c=.o))
OBJ_C		= $(addprefix $(BUILD_DIR)/, $(SRC_C:.c=.o))

all: $(SERVER) $(CLIENT)

$(SERVER): $(OBJ_S)
	$(CC) $(CFLAGS) $(OBJ_S) -o $(SERVER)

$(CLIENT): $(OBJ_C)
	$(CC) $(CFLAGS) $(OBJ_C) -o $(CLIENT)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS) | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

test: all
	@bash $(TEST_DIR)/test_minitalk.sh

clean:
	$(RM) $(BUILD_DIR)

fclean: clean
	$(RM) $(SERVER) $(CLIENT)

re: fclean all

.PHONY: all clean fclean re test
