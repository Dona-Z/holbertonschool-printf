# Integration Project: printf

## Description

This project is a custom implementation of the C standard library function `printf`.

The `_printf` function produces output according to a format string and returns the number of characters printed.

## Supported Format Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a character. |
| `%s` | Prints a string. |
| `%d` | Prints a decimal integer. |
| `%i` | Prints an integer. |
| `%%` | Prints the percent character. |

## Compilation

Compile the project using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage

Include the header file:

```c
#include "main.h"
```

Example:

```c
_printf("Hello, %s!\n", "World");
_printf("Number: %d\n", 42);
_printf("Character: %c\n", 'A');
_printf("Percentage: %%\n");
```

## Return Value

`_printf` returns the total number of characters printed, excluding the terminating null byte.

## Files

- `main.h`: Contains function prototypes and required header declarations.
- `printf.c`: Contains the main `_printf` function and format handling.
- `README.md`: Project documentation.

## Authors

- Dona Alhammadi
- Dalin Al Namshan
