*This project has been created as part of the 42 curriculum by moel-ben.*

# ft_printf

## Description

The **ft_printf** project is part of the 42 curriculum. Its objective is to recreate the behavior of the standard C library function `printf()`.

The goal is to understand variadic functions, format strings, data types, memory management, and output handling using the `write()` system call.

Our implementation provides a custom function called `ft_printf()` that processes a format string and displays different types of data according to the specified conversion characters.

### Supported conversions

| Conversion | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints a signed decimal integer. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints a hexadecimal number in lowercase. |
| `%X` | Prints a hexadecimal number in uppercase. |
| `%%` | Prints the percent character. |

The function returns the total number of characters printed. If an output operation fails, it returns `-1`.

## Instructions

### Compilation

To compile the library, run:

```bash
make
```

This generates the static library:

```bash
libftprintf.a
```

### Available Makefile commands

```bash
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and library
make re     # Recompile everything
```

### Usage

Include the header file in your C program:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c libftprintf.a -o program
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "World");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 1337);
    return (0);
}
```

## Algorithm and Data Structures

### 1. General Algorithm

The implementation follows a sequential parsing algorithm.

The `ft_printf()` function reads the format string character by character.

- If the current character is not `%`, it is printed directly.
- If the current character is `%`, the next character is checked to identify the requested conversion.
- The corresponding helper function is called to print the argument.
- The number of successfully printed characters is counted.
- The process continues until the end of the format string.

### 2. Variadic Functions

The project uses variadic functions to accept a variable number of arguments.

The `<stdarg.h>` library provides the following macros:

- `va_list`: Stores the information needed to access variadic arguments.
- `va_start()`: Initializes access to the variadic arguments.
- `va_arg()`: Retrieves the next argument with the requested type.
- `va_end()`: Ends access to the variadic arguments.

These macros allow `ft_printf()` to retrieve arguments according to the conversion specifiers in the format string.

### 3. Conversion Algorithms

Each conversion is handled by a dedicated function.

- **Character (`%c`):** Prints one character using `write()`.
- **String (`%s`):** Iterates through the string and prints each character.
- **Pointer (`%p`):** Converts the pointer address into its hexadecimal representation.
- **Signed integers (`%d`, `%i`):** Handles negative and positive numbers and converts them into decimal characters.
- **Unsigned integer (`%u`):** Converts an unsigned integer into decimal characters.
- **Hexadecimal (`%x`, `%X`):** Converts an integer into base 16 using lowercase or uppercase hexadecimal characters.
- **Percent (`%%`):** Prints the `%` character directly.

### 4. Recursion and Number Conversion

The integer-printing functions use recursion to display numbers digit by digit.

For decimal numbers, the algorithm divides the number by 10 to obtain the digits from left to right.

For hexadecimal numbers, the algorithm uses division and modulo 16 to obtain hexadecimal digits.

This approach avoids the need for complex data structures to reverse the order of the digits.

### 5. Error Handling and Character Counting

Every output function checks whether `write()` successfully prints the requested characters.

If an output operation fails, the error is propagated to the main function, which returns `-1`.

A counter is maintained to track the total number of characters printed successfully. This counter represents the return value of `ft_printf()`.

## Resources

The following resources were useful for understanding and implementing this project:

- **Linux Manual Pages**
  - `man 3 printf`
  - `man 3 stdarg`
  - `man 2 write`
- **C Programming Language:** Understanding functions, pointers, recursion, and data types.
- **GNU C Library Documentation:** Variadic functions and formatted output.
- **42 Subject:** The official ft_printf project instructions.

### AI Usage

AI tools were used as learning and support resources during the project.

They were used for:
- Clarifying the behavior of the standard `printf()` function.
- Reviewing concepts related to file descriptors, system calls, and `write()`.
- Improving documentation and explaining technical concepts.

AI was used as a support tool for understanding and documentation. The final implementation and verification of the project remain the responsibility of the authors.
