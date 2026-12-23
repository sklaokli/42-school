# 03-minishell

42 Rank 03 team project — a Unix command-line shell in C implementing tokenization, quote & environment expansion, pipelines, redirections (`<`, `>`, `<<`, `>>`), signal handling (`SIGINT`/`SIGQUIT`), and built-ins (`echo`, `cd`, `pwd`, `export`, `unset`, `env`, `exit`).

## Prerequisites (Linux)

Requires GNU Readline development headers:

```bash
sudo apt install libreadline-dev
```

## Build & Usage

```bash
make        # build ./minishell
./minishell # start interactive shell
make clean  # remove build/ and libft objects
make fclean # remove build/, libft.a, and minishell
```
