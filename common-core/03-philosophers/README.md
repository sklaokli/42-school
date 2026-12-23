# 03-philosophers

42 Rank 03 project — Dining Philosophers concurrency simulation in C using POSIX threads (`pthreads`) and mutexes to prevent data races and deadlocks.

## Build & Test

```bash
make        # build ./philo
make test   # run arg validation, 1-philo death, finite-meal, and Valgrind checks
make clean  # remove build/
make fclean # remove build/ and philo
```

## Usage

```bash
./philo <count> <time_to_die> <time_to_eat> <time_to_sleep> [must_eat]
./philo 5 800 200 200 7
```
