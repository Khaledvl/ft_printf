ft_printf

This project has been created as part of the 42 curriculum by kothman.

Description

ft_printf is a custom implementation of the standard C library printf() function. The goal of this project is to understand variadic functions in C (<stdarg.h>), format parsing, and modular library design by building a static library (libftprintf.a) that integrates with libft.

Supported Conversions

Specifier

Description

%c

Prints a single character.

%s

Prints a string (outputs (null) if the string is NULL).

%p

Prints a void * pointer address in lowercase hexadecimal format prefixed with 0x (outputs (nil) for NULL pointers).

%d

Prints a decimal (base 10) number.

%i

Prints an integer in base 10.

%u

Prints an unsigned decimal (base 10) number.

%x

Prints a number in lowercase hexadecimal (base 16) format.

%X

Prints a number in uppercase hexadecimal (base 16) format.

%%

Prints a percent sign.

Project Structure

.
├── Makefile
├── ft_printf.h
├── ft_printf.c
├── put_char.c
├── put_str.c
├── put_pointer.c
├── put_num.c
├── put_unsigned_int.c
├── put_hexa.c
├── put_mod.c
└── libft/

Instructions

Compilation

To compile the library and generate libftprintf.a at the root of the repository, run:

make

Makefile Rules

make or make all — Compiles libft and ft_printf object files and archives them into libftprintf.a.

make clean — Removes all temporary object (.o) files.

make fclean — Removes object files and the compiled libraries (libftprintf.a and libft/libft.a).

make re — Performs a full clean and recompiles the project from scratch.

Usage

Include the header file in your C source code and link libftprintf.a during compilation:

#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello, %s! Number: %d | Hex: %x\n", "42", 42, 255);
	return (0);
}

Compile your program with:

cc -Wall -Wextra -Werror main.c libftprintf.a -o my_program
./my_program

Resources

man 3 printf & man stdarg — Official Linux manual pages for printf behavior and variadic argument macros (va_start, va_arg, va_end).

42 Norm documentation — Coding standard guidelines enforced by norminette.
