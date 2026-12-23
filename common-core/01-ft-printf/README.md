# 01-ft-printf

42 Rank 01 project — a standalone static C library (`libftprintf.a`) reimplementing `printf` using variadic arguments (`va_list`).

## Build & Test

```bash
make        # build libftprintf.a
make test   # build and run specifier + edge-case tests (tests/test_ft_printf.c)
make clean  # remove build/
make fclean # remove build/ and libftprintf.a
make re     # full rebuild
```

## Supported Conversions

- `%c` — single character
- `%s` — string (`(null)` for `NULL`)
- `%p` — pointer in lowercase hexadecimal (`(nil)` for `NULL`)
- `%d`, `%i` — signed base-10 integer
- `%u` — unsigned base-10 integer
- `%x`, `%X` — unsigned hexadecimal (lowercase / uppercase)
- `%%` — literal `%`
