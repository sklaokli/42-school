<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/header-dark.svg" />
  <source media="(prefers-color-scheme: light)" srcset="assets/header-light.svg" />
  <img alt="Sorawit Klaokliang (sklaokli) — 42 Bangkok" src="assets/header-dark.svg" width="100%" />
</picture>

<p align="center">
  <a href="#highlights">Highlights</a> ·
  <a href="#common-core">Common Core</a> ·
  <a href="#my-journey">Journey</a> ·
  <a href="#whats-next-outer-core">Outer Core</a> ·
  <a href="#building-a-project">Workspace</a>
</p>

My journey through the **[42 Bangkok](https://42bangkok.com)** software engineering curriculum — from zero programming background in May 2024 to building UNIX shells, 3D ray tracers, multi-container infrastructure, and an HTTP/1.1 server from scratch.

> **Timeline:** Piscine May 2024 · Common Core Aug 2024 · **Progress:** `14 / 16` completed · **Now building:** [webserv](https://github.com/sklaokli/webserv)

<details>
<summary><strong>What is 42?</strong></summary>

**42** is a tuition-free, project-based computer science network with campuses worldwide. There are no lectures, no professors, and no textbooks — you learn by building real systems from scratch and defending your code in front of peers.

- **Peer-to-peer learning:** Every project is evaluated live by fellow students — you must explain every line you wrote and survive edge-case testing.
- **From first principles:** No high-level shortcuts. You implement your own `libc`, memory/file readers, process pipelines, mutex synchronization, ray-object math, and networking engines.
- **Strict constraints:** C projects follow the **42 Norm** (*Norminette*) — max 25 lines per function, 5 functions per file, no `for` loops, zero memory leaks, and `-Wall -Wextra -Werror`.

</details>

## Highlights

- **[webserv](https://github.com/sklaokli/webserv)** `C++98` *(in progress)* — Non-blocking HTTP/1.1 web server with `poll()`, NGINX-style configuration, static/dynamic routing, and CGI execution.
- **[Inception](https://github.com/sklaokli/Inception)** `Docker` `Debian` — Multi-container stack (`NGINX`, `WordPress`, `MariaDB`, `Redis`, `Adminer`, `GoAccess`, `FTP`) built from scratch on Debian Bookworm.
- **[miniRT](https://github.com/sklaokli/miniRT)** `C` `MLX42` — 3D ray tracer with camera projections, ray–sphere/plane/cylinder intersections, diffuse lighting, and shadows.
- **[minishell](https://github.com/sklaokli/minishell)** `C` `UNIX` — POSIX-style shell built from scratch: lexer, AST parser, pipes, heredocs, redirections, signals, and built-ins.
- **[so_long](https://github.com/sklaokli/so_long)** `C` `MLX42` — First graphical project: 2D tile rendering, sprite handling, keyboard input, and flood-fill path validation. Sparked my interest in game development.

## Common Core

| Rank | Status | Project | Stack | Summary |
| :---: | :---: | :--- | :--- | :--- |
| `00` | ✅ | [libft](https://github.com/sklaokli/libft) | `C` | Reimplementation of standard C library functions and linked lists |
| `01` | ✅ | [born2beroot](https://github.com/sklaokli/born2beroot) | `Linux` `Bash` | Hardened Debian VM setup, LVM, SSH, UFW, sudoers, monitoring script |
| `01` | ✅ | [ft_printf](https://github.com/sklaokli/ft_printf) | `C` | Variadic `printf` implementation |
| `01` | ✅ | [get_next_line](https://github.com/sklaokli/get_next_line) | `C` | Buffered line-by-line file descriptor reader |
| `02` | ✅ | [minitalk](https://github.com/sklaokli/minitalk) | `C` | Bit-level client/server IPC using UNIX signals (`SIGUSR1`/`SIGUSR2`) |
| `02` | ✅ | [push_swap](https://github.com/sklaokli/push_swap) | `C` | Stack sorting algorithm under restricted operations |
| `02` | ✅ | [so_long](https://github.com/sklaokli/so_long) | `C` `MLX42` | 2D tile-based game with flood-fill map validation |
| `03` | ✅ | [minishell](https://github.com/sklaokli/minishell) | `C` | UNIX shell with lexer, parser, pipes, redirections, signals, and built-ins |
| `03` | ✅ | [philosophers](https://github.com/sklaokli/philosophers) | `C` `pthreads` | Dining Philosophers concurrency simulation with POSIX threads and mutexes |
| `04` | ✅ | [cpp00](https://github.com/sklaokli/cpp00) · [01](https://github.com/sklaokli/cpp01) · [02](https://github.com/sklaokli/cpp02) · [03](https://github.com/sklaokli/cpp03) · [04](https://github.com/sklaokli/cpp04) | `C++98` | OOP, Orthodox Canonical Form, inheritance, and polymorphism |
| `04` | ✅ | [miniRT](https://github.com/sklaokli/miniRT) | `C` `MLX42` | Ray tracer for `.rt` scenes (camera, lighting, shadows, spheres/planes/cylinders) |
| `04` | ✅ | [NetPractice](https://github.com/sklaokli/NetPractice) | `Networking` | TCP/IP subnetting (CIDR) and routing table exercises |
| `05` | ✅ | [cpp05](https://github.com/sklaokli/cpp05) · [06](https://github.com/sklaokli/cpp06) · [07](https://github.com/sklaokli/cpp07) · [08](https://github.com/sklaokli/cpp08) · [09](https://github.com/sklaokli/cpp09) | `C++98` | Exceptions, casts, templates, STL containers, and algorithms |
| `05` | ✅ | [Inception](https://github.com/sklaokli/Inception) | `Docker` `Debian` | Multi-container stack (NGINX, WordPress, MariaDB, Redis, Adminer, GoAccess, FTP) |
| `05` | 🚧 | [webserv](https://github.com/sklaokli/webserv) | `C++98` | Non-blocking HTTP/1.1 server with `poll()`, NGINX-style config, and CGI |
| `06` | ⏳ | `ft_transcendence` | `Full-Stack` | Final Common Core capstone web application |

## My Journey

I walked into the **May 2024 Piscine** with essentially **zero programming knowledge**, and started the **Common Core in August 2024**.

What kept me hooked wasn't just learning syntax — it was discovering whole new worlds through projects: building my first interactive 2D game in **[so_long](https://github.com/sklaokli/so_long)**, demystifying how Linux shells actually work in **[minishell](https://github.com/sklaokli/minishell)**, exploring 3D vector math and lighting in **[miniRT](https://github.com/sklaokli/miniRT)**, and wiring together a real multi-service server stack in **[Inception](https://github.com/sklaokli/Inception)**. Every rank pushes you into unfamiliar territory and forces you to learn how things work under the hood.

```mermaid
flowchart TD
    P(["Piscine · May 2024"])

    subgraph CC ["42 Holy Graph · Common Core (14 / 16)"]
        L["libft ✅"]

        GNL["get_next_line ✅"]
        PF["ft_printf ✅"]
        B2B["born2beroot ✅"]

        SL["so_long ✅"]
        PS["push_swap ✅"]
        MT["minitalk ✅"]

        MS["minishell ✅"]
        PH["philosophers ✅"]

        RT["miniRT ✅"]
        C4["cpp00–04 ✅"]
        NP["NetPractice ✅"]

        C5["cpp05–09 ✅"]
        WS["webserv 🚧"]
        INC["Inception ✅"]

        TR["ft_transcendence ⏳"]

        L --> GNL & PF & B2B
        GNL --> SL
        PF --> PS
        B2B --> MT

        SL & PS --> MS
        PS & MT --> PH

        MS --> RT
        MS & PH --> C4
        PH --> NP

        C4 --> C5
        C5 --> WS
        NP --> WS
        NP --> INC

        RT -.-> TR
        WS -.-> TR
        INC -.-> TR
    end

    subgraph OC ["Outer Core · Planned Tracks"]
        T1["🎮 Game Dev"]
        T2["🐳 DevOps & Infra"]
        T3["⚙️ UNIX & Systems"]
        T4["🎨 Graphics"]
    end

    P --> L
    TR -.-> T1 & T2 & T3 & T4

    classDef origin fill:#2b233d,stroke:#cba6f7,stroke-width:1.5px,color:#f5eaff
    classDef done fill:#1b2e26,stroke:#40a02b,stroke-width:1.5px,color:#e6f4ea
    classDef active fill:#1b2845,stroke:#89b4fa,stroke-width:2.5px,color:#eff6ff
    classDef upcoming fill:#242636,stroke:#6c7086,stroke-width:1.5px,stroke-dasharray:5 4,color:#cdd6f4

    class P origin
    class L,GNL,PF,B2B,SL,PS,MT,MS,PH,RT,C4,NP,C5,INC done
    class WS active
    class TR,T1,T2,T3,T4 upcoming

    style CC fill:transparent,stroke:#45475a,stroke-width:1px,stroke-dasharray:4 4
    style OC fill:transparent,stroke:#45475a,stroke-width:1px,stroke-dasharray:4 4
```

## What's Next (`outer-core/`)

Once I wrap up Common Core (`webserv` and `ft_transcendence`), I plan to branch into `outer-core/` following the areas that excite me most (in order of interest):

1. **Game Development** — game loops, engine architecture, physics, and interactive systems
2. **DevOps & Infrastructure** — containers, networking, automation, and reliable deployment
3. **UNIX & Systems** — low-level OS internals, processes, and systems engineering
4. **Computer Graphics** — rendering pipelines, math, shaders, and 3D engines

*(Plus exploring data engineering / analytics along the way.)*

## Building a Project

Every project lives in its own standalone GitHub repository and is indexed in [`repos.tsv`](repos.tsv). Clone this hub and pull all projects into one local workspace:

```bash
git clone https://github.com/sklaokli/42-school.git
cd 42-school
make init-https   # or 'make init' via SSH
```

Each compilable project is self-contained with its own `Makefile` (and `make test` where available):

```bash
cd common-core/00-libft && make && make test
cd common-core/03-minishell && make
cd common-core/05-cpp/cpp09/ex00 && make
```

## Repo Standards & Workflow

<details>
<summary><strong>Repository Layout & Project Standard</strong></summary>

### Local Workspace Layout
- `common-core/` — Local standalone clones of Common Core projects (`00-libft` through `06-ft-transcendence`), managed via `repos.tsv` and gitignored by the hub.
- `outer-core/` — Local standalone clones of post-Common Core specialization projects.

### Project Standard
Every standalone project follows a consistent baseline:

- **Internal layout:** Standard C/C++ projects use `include/`, `src/`, `lib/` (if vendored), `assets/` (if any), `tests/`, and `build/` (for `.o`, `.d`, stamps, and compiled test binaries). Native-layout exceptions: `born2beroot`, `NetPractice`, `cpp00`–`cpp09`, and `Inception` (`srcs/`, `secrets/`).
- **Hygiene:** Clean repo root, no build artifacts (`.o`/`.a`/binaries), no `.env`/secrets, no `*.pdf` subjects, no loose scratch `main.c`.
- **`Makefile` contract:** `all`, `clean`, `fclean`, `re` (+ `bonus` / `test` where applicable), `-Wall -Wextra -Werror` (`-std=c++98` for C++), objects compiled into `build/`, zero relink on repeated `make`, and `make fclean` leaves `git status` clean.
- **Tests (`tests/` + `make test`):**
  - *Structure:* Lowercase `snake_case` entry point (`tests/test_<project>.c`, `.sh`, or `.py`) with optional `tests/fixtures/`; C test runners compile into `build/test_<project>`, exit `0` on pass / non-zero on fail.
  - *C libraries (`libft`, `ft_printf`, `get_next_line`):* 100% public function coverage + 0 Valgrind leaks/errors.
  - *CLI / algorithms (`minitalk`, `push_swap`, `minishell`, `philosophers`):* Automated smoke tests in `tests/` + Valgrind where applicable.
  - *GUI / OOP modules / infra:* Clean build (`-Wall -Wextra -Werror`), zero relink, and clean `fclean`.
- **`README.md`:** Concise summary, verified build/usage commands, and overview.

</details>

<details>
<summary><strong>Workspace Workflow (Hub + Standalone Repos + 42 Vogsphere)</strong></summary>

This repo is a clean index/hub (`README.md`, `repos.tsv`, `Makefile`, `assets/`). All 23+ projects live as independent standalone Git repositories locally under `common-core/` and `outer-core/` (gitignored by this hub).

### 1. Bootstrap or sync your local workspace
```bash
make init         # clone any missing repos from repos.tsv via SSH
make pull         # fast-forward pull all local standalone repos
make status       # check hub + any dirty/unpushed standalone repos
```

### 2. Add a new project
1. Create the standalone repo on GitHub and add its `path<TAB>owner/repo` entry to [`repos.tsv`](repos.tsv).
2. Run `make init` to clone it into place.
3. For active 42 Intra submissions, add the `vogsphere` remote inside that project:
   ```bash
   cd common-core/<project>
   git remote add vogsphere git@vogsphere.42bangkok.com:vogsphere/intra-uuid-...
   git config remote.vogsphere.push refs/heads/main:refs/heads/master
   ```

### 3. Update any project (active or finished)
```bash
cd common-core/<project>
git add ... && git commit -m "..."
git push              # -> standalone GitHub repo (main)
git push vogsphere    # -> 42 Intra (master), while active
```

</details>
