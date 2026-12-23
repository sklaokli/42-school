# 05-cpp

42 Rank 05 C++98 modules (`cpp05`–`cpp09`): exceptions, C++ casts, templates, STL containers, iterators, and algorithms (`BitcoinExchange`, `RPN`, Ford-Johnson `PmergeMe`).

## Modules

- `cpp05/` (`ex00`–`ex03`) — Repetition & exceptions (`Bureaucrat`, `AForm`, `Intern`)
- `cpp06/` (`ex00`–`ex02`) — C++ casts (`ScalarConverter`, `Serializer`, `dynamic_cast`)
- `cpp07/` (`ex00`–`ex02`) — Function & class templates (`whatever`, `iter`, `Array<T>`)
- `cpp08/` (`ex00`–`ex02`) — Templated containers & STL algorithms (`easyfind`, `Span`, `MutantStack`)
- `cpp09/` (`ex00`–`ex02`) — STL containers (`BitcoinExchange`, `RPN`, `PmergeMe`)

## Build

Each exercise is self-contained with its own `Makefile` (`-Wall -Wextra -Werror -std=c++98`):

```bash
cd cpp09/ex00 && make
make fclean
```
