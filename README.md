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
  <a href="#building-a-project">Building</a>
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
- **[05-inception](common-core/05-inception/)** `Docker` `Debian` — Multi-container stack (`NGINX`, `WordPress`, `MariaDB`, `Redis`, `Adminer`, `GoAccess`, `FTP`) built from scratch on Debian Bookworm.
- **[04-minirt](common-core/04-minirt/)** `C` `MLX42` — 3D ray tracer with camera projections, ray–sphere/plane/cylinder intersections, diffuse lighting, and shadows.
- **[03-minishell](common-core/03-minishell/)** `C` `UNIX` — POSIX-style shell built from scratch: lexer, AST parser, pipes, heredocs, redirections, signals, and built-ins.
- **[02-so-long](common-core/02-so-long/)** `C` `MLX42` — First graphical project: 2D tile rendering, sprite handling, keyboard input, and flood-fill path validation. Sparked my interest in game development.

## Common Core

| Rank | Status | Project | Stack | Summary |
| :---: | :---: | :--- | :--- | :--- |
| `00` | ✅ | [00-libft](common-core/00-libft/) | `C` | Reimplementation of standard C library functions and linked lists |
| `01` | ✅ | [01-born2beroot](common-core/01-born2beroot/) | `Linux` `Bash` | Hardened Debian VM setup, LVM, SSH, UFW, sudoers, monitoring script |
| `01` | ✅ | [01-ft-printf](common-core/01-ft-printf/) | `C` | Variadic `printf` implementation |
| `01` | ✅ | [01-get-next-line](common-core/01-get-next-line/) | `C` | Buffered line-by-line file descriptor reader |
| `02` | ✅ | [02-minitalk](common-core/02-minitalk/) | `C` | Bit-level client/server IPC using UNIX signals (`SIGUSR1`/`SIGUSR2`) |
| `02` | ✅ | [02-push-swap](common-core/02-push-swap/) | `C` | Stack sorting algorithm under restricted operations |
| `02` | ✅ | [02-so-long](common-core/02-so-long/) | `C` `MLX42` | 2D tile-based game with flood-fill map validation |
| `03` | ✅ | [03-minishell](common-core/03-minishell/) | `C` | UNIX shell with lexer, parser, pipes, redirections, signals, and built-ins |
| `03` | ✅ | [03-philosophers](common-core/03-philosophers/) | `C` `pthreads` | Dining Philosophers concurrency simulation with POSIX threads and mutexes |
| `04` | ✅ | [04-cpp](common-core/04-cpp/) | `C++98` | Modules `cpp00`–`cpp04`: OOP, Orthodox Canonical Form, inheritance, polymorphism |
| `04` | ✅ | [04-minirt](common-core/04-minirt/) | `C` `MLX42` | Ray tracer for `.rt` scenes (camera, lighting, shadows, spheres/planes/cylinders) |
| `04` | ✅ | [04-netpractice](common-core/04-netpractice/) | `Networking` | TCP/IP subnetting (CIDR) and routing table exercises |
| `05` | ✅ | [05-cpp](common-core/05-cpp/) | `C++98` | Modules `cpp05`–`cpp09`: exceptions, casts, templates, STL containers & algorithms |
| `05` | ✅ | [05-inception](common-core/05-inception/) | `Docker` `Debian` | Multi-container stack (NGINX, WordPress, MariaDB, Redis, Adminer, GoAccess, FTP) |
| `05` | 🚧 | [webserv](https://github.com/sklaokli/webserv) | `C++98` | Non-blocking HTTP/1.1 server with `poll()`, NGINX-style config, and CGI |
| `06` | ⏳ | `06-ft-transcendence` | `Full-Stack` | Final Common Core capstone web application |

## My Journey

I walked into the **May 2024 Piscine** with essentially **zero programming knowledge**, and started the **Common Core in August 2024**.

What kept me hooked wasn't just learning syntax — it was discovering whole new worlds through projects: building my first interactive 2D game in **[so_long](common-core/02-so-long/)**, demystifying how Linux shells actually work in **[minishell](common-core/03-minishell/)**, exploring 3D vector math and lighting in **[miniRT](common-core/04-minirt/)**, and wiring together a real multi-service server stack in **[Inception](common-core/05-inception/)**. Every rank pushes you into unfamiliar territory and forces you to learn how things work under the hood.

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

Clone with all project submodules initialized:

```bash
git clone --recurse-submodules https://github.com/sklaokli/42-school.git
cd 42-school
# Or, if already cloned: make init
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

### Layout
- `common-core/` — Ranked Common Core projects (`00-libft` through `06-ft-transcendence`), each tracked as its own standalone Git submodule.
- `outer-core/` — Post-Common Core specialization projects (added as submodules under `outer-core/`).

### Project Standard
Every project tracked by this repo follows a consistent baseline:

- **Internal layout:** Standard C/C++ projects use `include/`, `src/`, `lib/` (if vendored), `assets/` (if any), `tests/`, and `build/` (for `.o`, `.d`, stamps, and compiled test binaries). Native-layout exceptions: `01-born2beroot`, `04-netpractice`, `04-cpp`/`05-cpp` (`cppXX/exXX/`), and `05-inception` (`srcs/`, `secrets/`).
- **Hygiene:** Lowercase `kebab-case` folders, no build artifacts (`.o`/`.a`/binaries), no `.env`/secrets, no `*.pdf` subjects, no loose scratch `main.c` in project root.
- **`Makefile` contract:** `all`, `clean`, `fclean`, `re` (+ `bonus` / `test` where applicable), `-Wall -Wextra -Werror` (`-std=c++98` for C++), objects compiled into `build/`, zero relink on repeated `make`, and `make fclean` leaves `git status` clean.
- **Tests (`tests/` + `make test`):**
  - *Structure:* Lowercase `snake_case` entry point (`tests/test_<project>.c`, `.sh`, or `.py`) with optional `tests/fixtures/`; C test runners compile into `build/test_<project>`, exit `0` on pass / non-zero on fail.
  - *C libraries (`00-libft`, `01-ft-printf`, `01-get-next-line`):* 100% public function coverage + 0 Valgrind leaks/errors.
  - *CLI / algorithms (`02-minitalk`, `02-push-swap`, `03-minishell`, `03-philosophers`):* Automated smoke tests in `tests/` + Valgrind where applicable.
  - *GUI / OOP modules / infra:* Clean build (`-Wall -Wextra -Werror`), zero relink, and clean `fclean`.
- **`README.md`:** Concise summary, verified build/usage commands, and overview (preserving existing deep READMEs).

</details>

<details>
<summary><strong>Submodule Workflow (Standalone Repos + Auto-Sync)</strong></summary>

Every project lives in its own standalone GitHub repo and is tracked inside `42-school` as a Git submodule (`branch = main`). All code edits happen inside the standalone project repos; `42-school` stays in sync manually (`make sync`) or automatically via GitHub Actions (`.github/workflows/sync-submodules.yml`).

### 1. First-time setup on a machine
```bash
git clone --recurse-submodules git@github.com:sklaokli/42-school.git
cd 42-school
make init   # checks out 'main' and sets SSH pushurl on every submodule
```

### 2. Add a new project submodule & optional 42 Vogsphere remote
```bash
git submodule add -b main https://github.com/sklaokli/<repo>.git common-core/<project>
make ssh-push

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

### 4. Sync `42-school` pointers
- **Manual:** Run `make sync` from repo root, then commit and push `42-school`.
- **Automatic:** `.github/workflows/sync-submodules.yml` syncs all submodule pointers daily (and can be triggered on demand from the GitHub Actions tab or via `repository_dispatch`).

</details>
