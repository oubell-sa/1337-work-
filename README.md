*aThis project has been created as part of the 42 curriculum by <saoubell>*

# Libft

## Description
Libft is a C library created as part of the 42 curriculum. The goal is to reimplement standard C library functions and create additional utility functions to use in future projects. Since some standard library functions are not allowed in 42 projects, Libft provides our own implementations that can be reused and expanded throughout the curriculum.

## Instruction 

### Compilation

Run the following command to compile the library:

`make`

This generates libft.a at the root of the repository.

Available Makefile rules:

- make or make all: Compile the library.
- make clean: Remove object files.
- make fclean: Remove object files and the library.
- make re: Recompile the library.

### Usage
Include libft.h in your C source files and compile your program with libft.a .

## Library Contents
#### Part 1 — Libc Functions
Reimplementations of standard C functions, prefixed with ft_.

    Character checks: ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint
    String length and manipulation: ft_strlen, ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr, ft_strncmp, ft_strnstr
    Memory manipulation: ft_memset, ft_bzero, ft_memcpy, ft_memmove, ft_memchr, ft_memcmp
    Character conversion: ft_toupper, ft_tolower
    Conversion and allocation: ft_atoi, ft_calloc, ft_strdup
#### Part 2 — Additional Functions
    String manipulation: ft_substr, ft_strjoin, ft_strtrim, ft_split
    Conversion: ft_itoa
    String iteration: ft_strmapi, ft_striteri
    File descriptor output: ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd
#### Part 3 — Linked Lists
Functions for creating and manipulating linked lists using the t_list structure.

    ft_lstnew
    ft_lstadd_front
    ft_lstsize
    ft_lstlast
    ft_lstadd_back
    ft_lstdelone
    ft_lstclear
    ft_lstiter
    ft_lstmap

## Resources

