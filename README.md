*This project has been created as part of the 42 curriculum by \<saoubell>*

#Libft

## Description
Libft is a C library created as part of the 42 curriculum. The goal is to reimplement standard C library functions and create additional utility functions to use in future projects. Since some standard library functions are not allowed in 42 projects,
	Libft provides our own implementations that can be reused and expanded throughout the curriculum.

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
Include first the header in your code : 
```c
#include "libft.h"

```
than compile your program with the library :
```bash
cc -Werror -Wextra -Wall main.c libft.a
```
## Library Contents
#### Part 1 — Libc Functions
Reimplementations of standard C functions, prefixed with ft_.
```
Character type checking functions: ft_isalpha, ft_isdigit, ft_isalnum,
	ft_isascii, ft_isprint

String operations: ft_strlen, ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr,
	ft_strncmp, ft_strnstr

Memory operations: ft_memset, ft_bzero, ft_memcpy, ft_memmove, ft_memchr,
	ft_memcmp

Case conversion: ft_toupper, ft_tolower

Number conversion: ft_atoi

Memory allocation: ft_calloc, ft_strdup
```
#### Part 2 — Additional Functions
```
ft_substr: Extracts a substring from a given string.

ft_strjoin: Concatenates two strings into a newly allocated string.

ft_strtrim: Trims specified characters from both ends of a string.

ft_split: Splits a string into an array of strings using a delimiter.

ft_itoa: Converts an integer into its string representation.

ft_strmapi: Applies a function to each character and returns a new string.

ft_striteri: Applies a function to each character of a string in place.

ft_putchar_fd: Outputs a character to a specified file descriptor.

ft_putstr_fd: Outputs a string to a specified file descriptor.

ft_putendl_fd: Outputs a string followed by a newline to a file descriptor.

ft_putnbr_fd: Outputs an integer to a specified file descriptor.
```
#### Part 3 — Linked Lists
Functions for creating and manipulating linked lists using the t_list structure.
```c
typedef struct		s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;
```
```
ft_lstnew : creates a new node

ft_lstadd_front : adds a node at the start o fthe list

ft_lstsize : counts th nodes in the list

ft_lstlast : return the last node

ft_lstadd_back : Adds node at the end of the list

ft_lstdelone : Deletes one node

ft_lstclear : Deletes a node and all the nodes after it

ft_lstiter : Applies a function to the content of each node

ft_lstmap : makes a new list by applying a function to each node
```

## Resources

### Documentation and References
- [Linked Lists Learn-C.org](https://www.learn-c.org/en/Linked_lists): Used to understand linked lists,
	their structure, and how to manipulate nodes in C.

- [Structures – Learn-C.org](https://www.learn-c.org/en/Structures): Used to understand structures in C and how to organize related data using struct.

- [Function Pointers – Learn-C.org]( https://www.learn-c.org/en/Function_Pointers): Used to understand function pointers and how to use them to call functions dynamically.

- [Python Tutor – Code Visualizer](https://pythontutor.com/visualize.html#): Used to visualize code execution step by step,
	helping understand program flow, variable values, memory allocation,
	and pointer behavior.

- [Makefile Tutorial](https://makefiletutorial.com/): Used to understand Makefiles,
	compilation rules, dependencies, and how to automate the build process.

### AI Usage
Throughout this project,
	I used AI primarily as a learning assistant and personal tutor.

My approach to using AI was the following:

- Understanding the Assignments: I provided AI with the project subject and assignments and asked it to explain the requirements,
	break them down into smaller tasks,
	and help me understand what was expected before starting the implementation.

- Hints Instead of Solutions: Whenever I got stuck or lost while working on a problem,
	I asked AI for hints and guidance rather than complete solutions. The goal was to figure things out myself and improve my problem-solving skills.

- Exploring New Concepts: Whenever I discovered a new topic during the project,
	I asked AI to generate a list of questions to help me explore and understand it more deeply. This included topics such as file descriptors,
	function pointers, Makefiles, memory management,
	and other C programming concepts.

- Step-by-Step Diagrams: I regularly asked AI to create diagrams explaining processes step by step. This helped me visualize how things work internally,
	understand the relationships between different components,
	and digest complex concepts more easily.

- Code Understanding and Debugging: I occasionally used AI to explain code behavior,
	clarify error messages,
	and help me understand possible debugging approaches.

Overall,
	AI was used as an interactive learning tool to guide my understanding throughout the project,
	encourage independent problem-solving,
	and help me explore concepts beyond the immediate requirements of the assignment.
