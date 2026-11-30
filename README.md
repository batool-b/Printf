*This activity has been created as part of the 42 curriculum by balbaras.*

# ft_printf

## Description

The `ft_printf` project recreates the behavior of the standard C `printf()` function for the required conversions.

Supported conversions: `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, and `%%`.

The project practices variadic functions, recursion, hexadecimal conversion, and output using `write()`.

## Instructions

Compile the library:

```bash
make
```

Available commands:

```bash
make clean
make fclean
make re
```

Include `ft_printf.h` in your C program and link the library:

```bash
cc main.c -L. -lftprintf -o program
```

Example:

```c
ft_printf("Hello, %s! Score: %d\n", "World", 42);
```

## Algorithm and Technical Choices

The program processes the format string character by character. When it encounters `%`, it identifies the conversion and retrieves the corresponding argument using `va_arg`. A helper function handles each conversion.

Recursive functions print numbers in decimal and hexadecimal. Hexadecimal digits are selected using a lookup string and the remainder of division by 16.

The implementation uses a format string pointer, `va_list` for variadic arguments, a hexadecimal lookup string, and integer counters to track the number of characters written. `write()` handles output, and the character counts are accumulated and returned.

A Makefile compiles the source files into the static library `libftprintf.a`.

## Resources

- **Man Pages:** Documentation for C functions and system calls.
- **YouTube:** [Video tutorial](https://youtu.be/oDC208zvsdg).
- **Google Search:** Researching programming concepts and errors.
- **Peer Learning:** Discussing concepts with fellow students.
- **ChatGPT:** Explaining difficult concepts,helping investigate errors.

## AI Usage

ChatGPT was used to clarify C concepts, understand implementation logic, investigate potential bugs. I used it for explanations and feedback to support my learning, while making implementation decisions and testing the code myself.