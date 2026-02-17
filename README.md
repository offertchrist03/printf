_This project has been created as part of the 42 curriculum by mahendri._

# ft_printf

## Description

ft_printf is a reimplementation of the C standard library function printf(). This project recreates printf's core functionality, handling various format specifiers and variable arguments without implementing buffer management.

### NB

- Buffer management is not implemented
- Only specified conversion specifiers are supported ( c s d i u x X p % )
- The library must be created using the ar command (libtool is forbidden)

## Instructions

### Prerequisites

- CC
- Make

### Compilation / Build

```bash
make
```

### Available Commands

- `make` or `make all` - Compiles the library
- `make clean` - Removes object files
- `make fclean` - Removes object files and library
- `make re` - Recompiles everything

### Using the Project / Library

Include the header:

```c
#include "src/ft_printf.h"
```

Compile with the library:

```bash
cc your_file.c -L. -lftprintf -o your_program
```

### Example Usage

```c
#include "src/ft_printf.h"

int main(void)
{
    ft_printf("Character: %c\n", 'A');
    ft_printf("String: %s\n", "Hello");
    ft_printf("Pointer: %p\n", &main);
    ft_printf("Decimal: %d\n", 42);
    ft_printf("Hex: %x %X\n", 255, 255);
    ft_printf("Percent: %%\n");

    return (0);
}
```

## Resources

### Official Documentation

- [printf(3) manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h reference](https://en.cppreference.com/w/c/variadic)

### Learning Resources

- [Variadic functions tutorial](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
- [printf format specifiers](https://cplusplus.com/reference/cstdio/printf/)

### Project-Specific Tools

- [Francinette (tester), by Prashant-Bharaj](https://github.com/Prashant-Bharaj/francinette)

### AI Usage in This Project

#### Documentation
Understanding printf behavior, edge cases, and C standard requirements for variadic functions.

#### Code Review
Identifying bugs (wrong va_arg types, memory leaks), validating edge case handling (NULL, INT_MIN), and reviewing return value calculations.

#### Concept Clarification
Learning variadic argument promotion, type safety with va_arg, and hexadecimal conversion algorithms.

## Algorithm and Data Structure Justification

**Algorithm:** Single-pass linear parsing with immediate output. The format string is processed character-by-character, converting and printing each specifier as encountered. Time complexity is O(n) where n is total output size, which is optimal since every character must be examined. Alternative two-pass approach (calculate length then fill buffer) was rejected for adding complexity without benefit.

**Data Structures:**
- **va_list (stdarg.h):** Standard variadic argument handling - required by C, portable, safe
- **Dynamic string buffers:** Temporary malloc for number conversions - exact memory usage, freed immediately
- **Lookup table for hex:** Array "0123456789abcdef" provides O(1) digit conversion vs conditional logic

**Conversion Methods:**
- **Decimal:** Recursive division by 10 - naturally prints most significant digit first
- **Hexadecimal:** Division by 16 with lookup table - O(log₁₆ n) conversion time

**Design Choice:** </br>
Prioritized simplicity and correctness over maximum performance, appropriate for educational context and typical printf usage patterns.
