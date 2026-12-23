# 02-push-swap

42 Rank 02 project — stack sorting algorithm in C minimizing operation count using only two stacks (`a`, `b`) and restricted stack primitives (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

## Build & Test

```bash
make        # build ./push_swap
make test   # run virtual checker, 2/3/5/100/500 benchmarks, error tests & Valgrind
make clean  # remove build/
make fclean # remove build/ and push_swap
```

## Usage

```bash
./push_swap 4 2 5 1 3
./push_swap "4 2 5 1 3"
```
