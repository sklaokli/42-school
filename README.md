# 42-school

42 Bangkok curriculum monorepo: **Common Core** (`common-core/`, Ranks `00`–`06`) and **Outer Core** (`outer-core/`, added as specialization projects start).

## Layout

- `common-core/` — Ranked Common Core projects (`00-libft` through `06-ft-transcendence`).
- `outer-core/` — Post-Common Core specialization projects (created when started; stays flat at first, grouped by track such as `unix/`, `kernel/`, `devops/`, or `security/` once a track grows).

## Common Core

| Rank | Project | Stack | Summary |
| --- | --- | --- | --- |
| `00` | [00-libft](common-core/00-libft/) | C | Reimplementation of standard C library functions and linked lists |
| `01` | [01-born2beroot](common-core/01-born2beroot/) | Linux, Bash | Hardened Debian VM setup, LVM, SSH, UFW, sudoers, monitoring script |
| `01` | [01-ft-printf](common-core/01-ft-printf/) | C | Variadic `printf` implementation |
| `01` | [01-get-next-line](common-core/01-get-next-line/) | C | Buffered line-by-line file descriptor reader |
| `02` | [02-minitalk](common-core/02-minitalk/) | C | Bit-level client/server IPC using Unix signals (`SIGUSR1`/`SIGUSR2`) |
| `02` | [02-push-swap](common-core/02-push-swap/) | C | Stack sorting algorithm under restricted operations |
| `02` | [02-so-long](common-core/02-so-long/) | C, MLX42 | 2D tile-based game with flood-fill map validation |
| `03` | [03-minishell](common-core/03-minishell/) | C | Unix shell with lexer, parser, pipes, redirections, signals, and built-ins |
| `03` | [03-philosophers](common-core/03-philosophers/) | C, pthreads | Dining Philosophers concurrency simulation with POSIX threads and mutexes |
| `04` | [04-cpp](common-core/04-cpp/) | C++98 | Modules `cpp00`–`cpp04`: OOP, Orthodox Canonical Form, inheritance, polymorphism |
| `04` | [04-minirt](common-core/04-minirt/) | C, MLX42 | Ray tracer for `.rt` scenes (camera, lighting, shadows, spheres/planes/cylinders) |
| `04` | [04-netpractice](common-core/04-netpractice/) | Networking | TCP/IP subnetting (CIDR) and routing table exercises |
| `05` | [05-cpp](common-core/05-cpp/) | C++98 | Modules `cpp05`–`cpp09`: exceptions, casts, templates, STL containers & algorithms |
| `05` | [05-inception](common-core/05-inception/) | Docker, Debian | Multi-container stack (NGINX, WordPress, MariaDB, Redis, Adminer, GoAccess, FTP) |
| `05` | [webserv](https://github.com/sklaokli/webserv) *(In Progress)* | C++98 | Non-blocking HTTP/1.1 server with `poll()`, NGINX-style config, and CGI |

## Building

Each compilable project is self-contained with its own `Makefile`:

```bash
cd common-core/00-libft && make
cd common-core/03-minishell && make
cd common-core/05-cpp/cpp09/ex00 && make
```

## Project Standard

Every migrated project in this repo follows a consistent baseline:

- **Internal layout:** Standard C/C++ projects use `include/`, `src/`, `lib/` (if vendored), `assets/` (if any), `tests/`, and `build/` (for `.o`, `.d`, stamps, and compiled test binaries). Native-layout exceptions: `01-born2beroot`, `04-netpractice`, `04-cpp`/`05-cpp` (`cppXX/exXX/`), and `05-inception` (`srcs/`, `secrets/`).
- **Hygiene:** Lowercase `kebab-case` folders, no build artifacts (`.o`/`.a`/binaries), no `.env`/secrets, no `*.pdf` subjects, no loose scratch `main.c` in project root.
- **`Makefile` contract:** `all`, `clean`, `fclean`, `re` (+ `bonus` / `test` where applicable), `-Wall -Wextra -Werror` (`-std=c++98` for C++), objects compiled into `build/`, zero relink on repeated `make`, and `make fclean` leaves `git status` clean.
- **Tests (`tests/` + `make test`):**
  - *Structure:* Lowercase `snake_case` entry point (`tests/test_<project>.c`, `.sh`, or `.py`) with optional `tests/fixtures/`; C test runners compile into `build/test_<project>`, exit `0` on pass / non-zero on fail.
  - *C libraries (`00-libft`, `01-ft-printf`, `01-get-next-line`):* 100% public function coverage + 0 Valgrind leaks/errors.
  - *CLI / algorithms (`02-minitalk`, `02-push-swap`, `03-minishell`, `03-philosophers`):* Automated smoke tests in `tests/` + Valgrind where applicable.
  - *GUI / OOP modules / infra:* Clean build (`-Wall -Wextra -Werror`), zero relink, and clean `fclean`.
- **`README.md`:** Concise summary, verified build/usage commands, and overview (preserving existing deep READMEs).

## Active Project Workflow

Projects in active development (both Common Core and Outer Core) live locally in their target path as their own Git repo, listed in the root `.gitignore` so `42-school` tracks only finished work.

### 1. Clone an active project & configure two remotes
```bash
git clone git@github.com:sklaokli/webserv.git common-core/05-webserv
cd common-core/05-webserv

# Keep origin for GitHub (main) and vogsphere for 42 Intra (master)
git remote add vogsphere git@vogsphere.42bangkok.com:vogsphere/intra-uuid-...
git config remote.vogsphere.push refs/heads/main:refs/heads/master
```

- Daily work (GitHub): `git push`
- Submit to 42 Intra (`master`): `git push vogsphere`

### 2. Graduate a finished project into `42-school`
Once defended, `42-school` becomes the single source of truth *(large standalone capstones like `ft_transcendence` or multi-month Outer Core projects can optionally stay in their own public repo and remain linked from this README)*:

```bash
# 1. Push final commits to GitHub & Vogsphere, then archive the standalone GitHub repo
# 2. Drop the nested .git directory and remove the path from root .gitignore
rm -rf common-core/05-webserv/.git
# 3. Commit the finished snapshot into 42-school
git add .gitignore README.md common-core/05-webserv
git commit -m "feat(05): add webserv"
```
