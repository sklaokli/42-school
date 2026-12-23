# 02-so-long

42 Rank 02 project — 2D top-down tile game in C using MLX42, with `.ber` map parsing and flood-fill path validation.

## Prerequisites (Linux)

Requires `cmake` and GLFW development headers to build vendored `lib/MLX42`:

```bash
sudo apt install cmake libglfw3-dev
```

## Build & Usage

```bash
make                              # build ./so_long
./so_long assets/maps/valids/...  # launch with a .ber map
make clean                        # remove build/ and library objects
make fclean                       # remove build/, libraries, and so_long
```
