NAME		= minishell
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I$(INC_DIR) -I$(LIBFT_DIR)/include
RLFLAGS		= -lreadline -lhistory
RM			= rm -rf

SRC_DIR		= src
INC_DIR		= include
BUILD_DIR	= build
LIBFT_DIR	= lib/libft
LIBFT		= $(LIBFT_DIR)/libft.a

FILES		= shell/main.c \
			  shell/prompt.c \
			  env/env.c \
			  env/utils.c \
			  init/init.c \
			  init/built_cmd.c \
			  init/built_util.c \
			  init/built_util2.c \
			  lexer/tokenizer.c \
			  lexer/syntax.c \
			  lexer/expand.c \
			  lexer/subtoken.c \
			  lexer/utils.c \
			  lexer/parser.c \
			  lexer/check.c \
			  builtins/cd.c \
			  builtins/env.c \
			  builtins/pwd.c \
			  builtins/exit.c \
			  builtins/echo.c \
			  builtins/unset.c \
			  builtins/export.c \
			  builtins/export_util.c \
			  executor/execution.c \
			  executor/execution_util.c \
			  executor/execution_util2.c \
			  executor/heredoc.c \
			  io_file/io_file.c \
			  io_file/io_util.c \
			  error/error.c \
			  error/exit_error.c \
			  signal/signal.c \
			  utils/utils.c

HEADERS		= $(wildcard $(INC_DIR)/*.h)
OBJS		= $(addprefix $(BUILD_DIR)/, $(FILES:.c=.o))

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(RLFLAGS) -o $(NAME)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT):
	@$(MAKE) -sC $(LIBFT_DIR)

clean:
	$(RM) $(BUILD_DIR)
	@$(MAKE) -sC $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME)
	@$(MAKE) -sC $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
