*This project has been created as part of the 42 curriculum by clbranas*

# ft_printf
### Because ft_putnbr() and ft_putstr() aren't enough.

A custom implementation of the standard C printf() function.
## 

### Description :
###
The ft_printf project consists of recreating the behavior of the standard C printf() function.

The main objective is to understand and implement variadic functions in C using ```stdarg.h```, while learning how to handle different data types and format specifiers.

This project introduces concepts such as :
- Variadic functions (va_list, va_start, va_arg, va_end).
- String formatting and caracter conversion.
- Modular programming and code organization.
- Return values and formatted output.

### Supported Conversions

|Specifier|Description                            |
|:--------|:--------------------------------------|
|%c       |Prints a single caracter               |
|%s       |Prints a string                        |
|%p       |Prints a pointer address in hexadecimal|
|%d       |Prints a decimal number                |
|%i       |Prints an integer                      |
|%u       |Prints an unsigned decimal number      |
|%x       |Prints a hexadecimal number (lowercase)|
|%S       |Prints a hexadecimal number (uppercase)|
|%%       |Prints a percent sign                  |

### Project Structure

```bash
ft_printf/
├ conversion.c
├ ft_bzero.c
├ ft_calloc.c
├ ft_hex.c
├ ft_itoa.c
├ ft_printf.c
├ ft_printf.h
├ ft_putchar_fd.c
├ ft_putstr_fd.c
├ ft_strlen.c
├── Makefile
└── README.md
```
### Instructions
#### Compilation
Clone the repository:

```bash
git clone https://github.com/XENOS33/ft_printf.git
cd ft_printf
```
Compile the library:
```bash
make
```
This generates the static library:

```libftprintf.a```

### Available Makefile Rules

|Command    |Description                        |
|:----------|:----------------------------------|
|make       |Compiles the library               |
|make clean |Removes object files               |
|make fclean|Remove object files and the library|
|make re    |Recompiles everything              |

### Usage
Include the project header in your C source file:

```bash
#include "ft_printf.h"
```
Compile your program with library:
```bash
cc main.c -L. -l ftprintf -o program
```

### Technical Overview

The implemention is divided into two main components:

- #### Parsing: Iterates through the format string and identifies conversion specifiers.
- #### Conversion: Dispatches each specifier to its dedicated handler.

Variadic arguments are managed using va_list and the functions provided by stdarg.h.

The implementation uses a modular approach, separating format parsing from individual conversion operations.

No custom data structure is required; argument handling relies on the standard C variadic argument mechanism.

### Resources

- [Understand Printf](https://youtu.be/Hb2m7htiKWM?si=zub4zGvhdAD8MTm9) : Video about how printf work and all necessary tips to know.
- [DataType in C](https://www.geeksforgeeks.org/c/data-types-in-c/) : Document about how DataType works.
- [Printf Manual](https://man.developpez.com/man3/printf/) : Learn about how printf work, it's return value and all the conversion type.

#### AI Usage: 
I use it for the README, for the understanding of Variadic Functions.

This project was created for educational purpose as part of the 42 curriculum.