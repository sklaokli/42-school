# 04-cpp

42 Rank 04 C++98 modules (`cpp00`–`cpp04`): namespaces, classes, memory allocation, references, Orthodox Canonical Form, operator overloading, inheritance, and subtype polymorphism.

## Modules

- `cpp00/` (`ex00`–`ex02`) — Namespaces, classes, member functions, stdio streams
- `cpp01/` (`ex00`–`ex06`) — Memory allocation, pointers to members, references, switch
- `cpp02/` (`ex00`–`ex03`) — Ad-hoc polymorphism, operator overloading, Orthodox Canonical Form
- `cpp03/` (`ex00`–`ex03`) — Inheritance & diamond problem
- `cpp04/` (`ex00`–`ex03`) — Subtype polymorphism, abstract classes, interfaces

## Build

Each exercise is self-contained with its own `Makefile` (`-Wall -Wextra -Werror -std=c++98`):

```bash
cd cpp00/ex00 && make
make fclean
```
