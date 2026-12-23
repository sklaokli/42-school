# 01-get-next-line

42 Rank 01 project — buffered line-by-line file descriptor reader in C, supporting arbitrary `BUFFER_SIZE` and multiple concurrent file descriptors (bonus).

## Build & Test

```bash
make        # build libgnl.a (mandatory)
make bonus  # build libgnl.a with multi-FD bonus
make test   # test mandatory + bonus across BUFFER_SIZE=1, 10, 42, 10000
make clean  # remove build/
make fclean # remove build/ and libgnl.a
make re     # full rebuild
```

## Overview

- **Mandatory (`src/get_next_line.c`):** Single static buffer reading one line (including `\n` when present) per call until EOF.
- **Bonus (`src/get_next_line_bonus.c`):** Static buffer table (`buffer[1024]`) allowing interleaved reads across multiple open file descriptors without losing state.
