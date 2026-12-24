*This project has been created as part of the 42 curriculum by abouoidi.*

# ft_printf

## Description

The `ft_printf` project is part of the 42 curriculum. Its goal is to recreate the behavior of the standard C library function `printf()`.

The project focuses on understanding and implementing important C programming concepts, including:

- Variadic functions (`va_list`, `va_start`, `va_arg`, `va_end`).
- Recursion and number conversion.
- Data type conversions.
- Pointers and memory representation.
- Output management using the `write()` system call.
- Static libraries and Makefiles.

## Supported Conversions

| Conversion | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints an integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a lowercase hexadecimal number |
| `%X` | Prints an uppercase hexadecimal number |
| `%%` | Prints a percent sign |

## Algorithm and Data Structures

The implementation uses a format string to determine what should be printed and how each argument should be interpreted.

### Main Algorithm

1. Initialize a `va_list` using `va_start()` to access the variable arguments.
2. Iterate through the format string character by character.
3. If the current character is not `%`, print it directly using `write()`.
4. If `%` is found, examine the next character to identify the conversion specifier.
5. Use `va_arg()` to retrieve the corresponding argument with the appropriate data type.
6. Call the function responsible for printing that specific type.
7. Continue until the end of the format string.
8. Call `va_end()` to finish using the variable argument list.
9. Return the total number of characters printed, or `-1` if an output operation fails.

### Data Types

- `va_list`: Stores information needed to access variable arguments.
- `size_t`: An unsigned integer type used by the hexadecimal conversion function.
- `unsigned int`: Used for unsigned decimal and hexadecimal conversions.
- `int`: Used for signed integer conversion and character counting.
- `void *`: Used to receive pointer arguments for the `%p` conversion.

### Number Conversion

Hexadecimal conversion uses recursion. The number is divided by the base (16), and the remainder determines the current hexadecimal digit.

The recursive calls process the higher-order digits first, while the remainder is printed when the recursion returns.

## Project Structure

```text
ft_printf/
├── ft_printf.c
├── ft_printf.h
├── ft_putchar.c
├── ft_putstr.c
├── ft_printhex.c
├── ft_putsigned.c
├── ft_putunsigned.c
├── ft_putptr.c
├── Makefile
└── README.md
```

## Compilation

The project uses a Makefile to compile the source files into a static library.

Compile the library:

```bash
make
```

Remove object files:

```bash
make clean
```

Remove object files and the library:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

The compilation generates:

```text
libftprintf.a
```

## Usage

Include the header in your C program:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c libftprintf.a -o program
```

Run it:

```bash
./program
```

## Resources

### Documentation and References

- 42 School.
- Linux Manual: `printf(3)`.
- Linux Manual: `stdarg(3)`.
- Linux Manual: `write(2)`.
- C Reference: Variadic Functions.

### AI Usage

AI tools were used as a learning resource during this project.

They helped with understanding variadic functions, the behavior of `va_list` and its associated macros, the x86-64 System V ABI, recursion, and the internal mechanisms involved in handling variable arguments in C.

AI was also used to discuss programming concepts and clarify technical questions encountered during the learning process.

## Testing

The implementation is tested by comparing its output and return values against the original `printf()` function.

Tests include:

- All mandatory conversions.
- Negative and positive integers.
- `INT_MIN` and `INT_MAX`.
- `UINT_MAX`.
- NULL strings and pointers.
- Zero values.
- The null character (`'\0'`).
- Multiple conversions in one format string.