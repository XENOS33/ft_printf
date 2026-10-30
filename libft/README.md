*This project has been created as part of the 42 curriculum by clbranas*

# Libft

Description :

The Libft projet is a custom C library. The goal is to create a collection of standard C library functions and implement additional utility functions that can be reused in future C projects.

This project provides an opportunity to develop a deeper understanding of C programming, memory management, pointers, strings, linked lists, and data structures.

The library is implemented in C and compiled into a static library named libft.a.

### Objectives :

	- Reimplement selected standard C library functions.
	- Develop a better understanding of pointers and memory adresses.
	- Learn to manage dynamic memory allocation using malloc() and free().
	- Manipulates strings, memory blocks, and characters.
	- Implement and manipulate singly linked list.
	- Follow the 42 norm and write clean, reusable, and reliable code.
	- Learn how to compile and distribute a static C library using ar and make.

### The library is divided into 3 Parts:

>## Part 1 - Libc Functions :
>Reimplementation of selected standard C library functions.
>## Part 2 - Additional Functions :
>Implementation of additional string manipulation, conversion and output functions.
>## Part 3 - Linked List :
>Implementation of functions to create and manipulate singly linked lists.

The library is compiled inta a static library named libft.a, which can be linked to other C projects.

# Library Contents :

## Part 1 - Libc Functions
> This part consists of reimplementing selected functions from the standard C librar. 
The functions must follow the expected behavior of their original counterparts while using the ft_prefix.

### Character classification and conversion :

|  Function  |                         Description                         |
|:---------- |:-----------------------------------------------------------:|
|ft_isalpha.c|Checks wether a character is alphabetic.                     |
|ft_isdigit.c|Checks wether a character is a digit.                        |
|ft_isalnum.c|Checks wether a character is alphanumeric.                   |
|ft_isascii.c|Checks wether a character belongs to the ASCII character set.|
|ft_isprint.c|Checks wether a character is printable.                      |
|ft_toupper.c|Converts a lowercase letter to uppercase.                    |
|ft_tolower.c|Converts an uppercase letter to lowercase.                   |

### String manipulation :

|  Function  |                         Description                         |
|:-----------|:-----------------------------------------------------------:|
|ft_strlen.c |Calculates the length of a string.                           |
|ft_strchr.c |Finds the first occurence of a character in a string.        |
|ft_strrchr.c|Finds the last occurence of a character in a string.         |
|ft_strncmp.c|Compares two strings up to a specified number of characters. |
|ft_strlcpy.c|Copies a string into a destination buffer with a size limit. |
|ft_strlcat.c|Appends a string to a destination buffer with a size limit.  |
|ft_strnstr.c|Searches for a substring within a limited length of a string.|

### Memory Manipulation :

|  Function  |                         Description                         |
|:-----------|:-----------------------------------------------------------:|
|ft_memset.c |Fills a memory block with a specified byte value.            |
|ft_bzero.c  |Sets a memory block to zero.                                 |
|ft_memcpy.c |Copies data between non-overlapping memory regions.          |
|ft_memmove.c|Copies data while supporting overlapping memory regions.     |
|ft_memchr.c |Searches a memory block for a specified byte.                |
|ft_memcmp.c |Compares two memory blocks.                                  |

### Conversion and allocation :

|  Function  |                         Description                         |
|:-----------|:-----------------------------------------------------------:|
|ft_atoi.c   |Converts a string to an integer.                             |
|ft_calloc.c |Allocates zero-initialized memory.                           |
|ft_strdup.c |Allocates and returns a duplicate of a string.               |

## Part 2 - Additional Functions
> This part introduces functions that extend the functionality of the standard C library 
and provide reusable utilities for string manipulation, conversion, and output.

### String manipulation and conversion :

|  Function   |                                    Description                                 |
|:----------- |:------------------------------------------------------------------------------:|
|ft_substr.c  |Creates a substring from a specified startinf index and maximum length.         |
|ft_strjoin.c |Concatenates two strings into a newly allocated string.                         |
|ft_strtrim.c |Removes specified characters from the beginning and end of a string.            |
|ft_split.c   |Splits a string into an array of strings using a delimiter.                     |
|ft_itoa.c    |Converts an integer into a string.                                              |
|ft_strmapi.c |Creates a new string by applying a function to each character and its index.    |
|ft_striteri.c|Applies a function to each character of a string, passing its index and address.|

### Files descriptor output :

|    Function   |                             Description                             |
|:--------------|:-------------------------------------------------------------------:|
|ft_putchar_fd.c|Writes a character to a specified file descriptor.                   |
|ft_putstr_fd.c |Writes a string to a specified file descriptor.                      |
|ft_putendl_fd.c|Writes a string followed by a newline to a specified file descriptor.|
|ft_putnbr_fd.c |Writes an integer to a specified file descriptor.                    |

## Part 3 - Lincked Lists
> This part introduces singly linked lists and dynamic data structures.
The functions operate on the t_list structure defined in libft.h
```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```
Each node contains:
- content : A pointer to the data stored in the node. 
Using ```void *``` allows different data type to be stored
- next : A pointer to the next node, or ```NULL``` if the node is the last element.
### Linked list functions

|    Function     |                            Description                             |
|:----------------|:------------------------------------------------------------------:|
|ft_lstnew.c      |Allocates and initialized a new list node.                          |
|ft_lstadd_front.c|Adds a node to the beginning of a list.                             |
|ft_lstsize.c     |Counts the numbers of nodes in a list.                              |
|ft_lstlast.c     |Returns the last node of a list.                                    |
|ft_lstadd_back.c |Adds a node to the end of a list.                                   |
|ft_lstdelone.c   |Deletes one node and frees its content using a supplied function.   |
|ft_lstclear.c    |Deletes and frees an entire list and sets its pointer to ```NULL```.|
|ft_lstiter.c     |Applies a function to the content of each node.                     |
|ft_lstmap.c      |Creates a new list by applying a function to each node's content.   |

These functions provide practice with structures, pointers to pointers, dynamic memory allocation,
function pointers, and memory ownership.

## instructions
### Requirements
The following tools are required to compile the library :
- A C compiler (cc).
- make.
- ar to create the static library.

### Compilation
Clone the repository and navigate to its root directory:
```
git clone git@github.com:XENOS33/Libft.git
cd Libft
```
### Compile the library :
``` 
make
```
The command generates libft.a at the root of the repository.
The Makefile uses the compilation flags ```-Wall```,```-Werror```, and```-Wextra```.

### Makefile Commands :

|     Command     |             Description             |
|:----------------|:-----------------------------------:|
|```make```       |Compiles the library.                |
|```make all```   |Build the library.                   |
|```make clean``` |Removes object files.                |
|```make fclean```|Removes object files and libft.a.    |
|```make re```    |Rebuilds the library from scratch.   |

### Using the library :
Include the library header in your C source file :
```
#include "libft.h"
```
Compile your program and link it against the library :
```
cc -Wall -Werror -Wextra main.c -L. -lft -o program
```
Run the executable :
```
./program
```
if libft.h is not in the current directory, specify its location with the -I compiler option.

## Resources :

The following resources were used or are relevant to understanding the concepts covered by this project.

- [Linked List in C](https://www.geeksforgeeks.org/c/linked-list-in-c/) : Documentation about how the linked list work and how to use it.
- [C standard library reference - cppreference](https://cppreference.com/c) : Reference for standard C library functions.
- [Linux man-pages](https://linux.die.net/man/) : Documentation for system functions, memory management, and file descriptor.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html) : Documentation about Makefile and build automation.
- [Markdown Cheat Sheet](https://www.coursera.org/resources/markdown-cheat-sheet?utm_medium=sem&utm_source=gg&utm_campaign=b2c_emea_x_multi_ftcof_career-academy_cx_dr_bau_gg_pmax_gc_s1_en_m_hyb_23-12_x&campaignid=20858198824&adgroupid=&device=c&keyword=&matchtype=&network=x&devicemodel=&creativeid=&assetgroupid=6490027433&targetid=&extensionid=&placement=&gad_source=1&gad_campaignid=20854471652&gclid=CjwKCAjw9PvWBhAxEiwAddzYyUEwrOQisH6wwCtmE2kVemT9lgw5e7P3h_hfcXDrSdDG39jAeO5sFhoCFdUQAvD_BwE) : Documentation about syntax for MarkDown.
### IA Usage :

AI tools were used as supplementary learning resource during the developpement of this project.

Their use included :
- Understanding the expected behavior of standard C library functions.
- Clarifying concepts involving pointers, memory allocation, and linked lists.
- Interpreting errors.

### Project Structure

The project files are located at the root of the repository, as required by the subject.
```
Libft/
|--Makefile
|--libft.h
|--ft_*.c
|--README.md
```

Each function is generally implemented in its own .c file. The libft.h header contains function
prototypes and the t_list structure used by the linked list functions.

This project was created for educational purpose as part of the 42 curriculum.