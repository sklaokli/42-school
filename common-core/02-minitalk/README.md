# 02-minitalk

42 Rank 02 project — client/server inter-process communication (IPC) in C transmitting arbitrary UTF-8 messages bit-by-bit using Unix signals (`SIGUSR1` / `SIGUSR2`) with per-bit acknowledgment.

## Build & Usage

```bash
make        # build ./server and ./client
make test   # run end-to-end IPC + error-handling smoke tests (tests/test_minitalk.sh)
make clean  # remove build/
make fclean # remove build/, server, and client
```

Run manually in two terminals:

```bash
./server                  # prints PID: <pid>
./client <pid> "Hello 42" # transmits message bit-by-bit
```
