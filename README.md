*This project has been created as part of the 42 curriculum by \<saoubell>*

# Libft

## Description
Libft is a C library created as part of the 42 curriculum. The goal is to reimplement standard C library functions and create additional utility functions to use in future projects. Since some standard library functions are not allowed in 42 projects, Libft provides our own implementations that can be reused and expanded throughout the curriculum.

## Instruction 

**Compilation**

Run the following command to compile the library:
```bash
make
```
This generates libft.a at the root of the repository.

Available Makefile rules:

```
- make or make all ---> Compile the library.
- make clean ---------> Remove object files.
- make fclean --------> Remove object files and the library.
- make re ------------> Recompile the library.
```
### Usage
Include libft.h in your C source files and compile your program with libft.a

## Library Contents
#### Part 1 — Libc Functions
Reimplementations of standard C functions, prefixed with ft_.

**Character checks**: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`

**String length and manipulation**: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`,    `ft_strnstr`

**Memory manipulation**: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`

**Character conversion**: `ft_toupper`, `ft_tolower`

**Conversion and allocation**: ft_atoi, ft_calloc, ft_strdup
#### Part 2 — Additional Functions

`ft_substr` returns a part of string

`ft_strjoin` joins two strings into a new one

`ft_strtrim` removes chosen characters from the start and the end of a string

`ft_split` Cuts a string into an array of strings using a delimiter

`ft_itoa` changes a number into a string

`ft_strmapi` appiles a function to each character and makes a new string

`ft_striteri` Applies a function to each character of a string -ft_striteri Applies a function to each character of a string

`ft_putchar_fd` writes a characcter to a file descriptor

`ft_putstr_fd` writes a string to a file descriptor

`ft_putendl_fd` writes a string and a newline to a file descriptor

`ft_putnbr_fd` writes a number to a file descripto
#### Part 3 — Linked Lists
Functions for creating and manipulating linked lists using the t_list structure.
```c
typedef struct		s_list
{
	void		*content;
	struct s_list	*next;
}			t_list;
```

`ft_lstnew` creates a new node

`ft_lstadd_front` adds a noe at the start o fthe list

`ft_lstsize` counts th nodes in the list

`ft_lstlast` return the last node

`ft_lstadd_back` Adds node at the end of the list

`ft_lstdelone` Deletes one node

`ft_lstclear` Deletes a node and all the nodes after it

`ft_lstiter` Applies a function to the content of each node

`ft_lstmap` makes a new list by applying a function to each node


## Resources

