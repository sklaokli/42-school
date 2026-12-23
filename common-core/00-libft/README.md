# 00-libft

42 Rank 00 project — a standalone static C library (`libft.a`) reimplementing core libc functions, additional string/FD helpers, and singly linked list utilities (43 functions total: 34 mandatory + 9 bonus).

## Build & Test

```bash
make        # build libft.a (mandatory)
make bonus  # add linked list functions to libft.a
make test   # build with bonus and run unit tests for all 43 functions (tests/test_libft.c)
make clean  # remove object files
make fclean # remove object files and libft.a
make re     # full rebuild
```

## Implemented Functions

- **Character checks & case:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **Memory:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- **Strings:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`
- **Conversion:** `ft_atoi`, `ft_itoa`
- **File descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`
- **Linked lists (bonus):** `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`
