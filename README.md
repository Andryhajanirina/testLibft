*This project has been created as part of the 42 curriculum by hramaher.*

## Description
**libft** is the first project in the 42 curriculum and serves as a foundation for all future C projects. The goal is to recreate a personal C library containing reimplementations of standard C library functions, along with additional utility functions that will be useful throughout the curriculum.

This project teaches:
- Deep understanding of standard C library functions and their behaviors
- Memory management and pointer manipulation
- Implementation of basic data structures (linked lists)
- Writing clean, and reusable code
- Creating and managing a Makefile for library compilation

The library is divided into three main parts:
1. **Part 1**: Standard C library functions (libc functions)
2. **Part 2**: Additional utility functions not in the standard library
3. **Part 3**: Functions for linked list manipulation

## Instructions

### Compilation

To compile the library, run:

```bash
make
```

This will generate the `libft.a` static library file.

### Available Make Commands

- `make` or `make all`: Compiles all part of the library
- `make clean`: Removes object files (.o)
- `make fclean`: Removes object files and the library (libft.a)
- `make re`: Performs fclean followed by make (full recompilation)

### Using the Library

To use libft in your projects:

1. Include the header in your C files:
```c
#include "libft.h"
```

2. Compile your project with the library:
```bash
gcc your_file.c -L. -lft -o your_program
# -L. tells the compiler to look for libraries in the current directory
# -lft links the libft library (libft.a)
```

## Library Functions

### Part 1 - Libc Functions

These functions are reimplementations of standard C library functions with the same behavior:

#### Character Check & Conversion
| Function | Description |
|----------|-------------|
| `ft_isalpha` | Checks if character is alphabetic |
| `ft_isdigit` | Checks if character is a digit |
| `ft_isalnum` | Checks if character is alphanumeric |
| `ft_isascii` | Checks if character is in ASCII table |
| `ft_isprint` | Checks if character is printable |
| `ft_toupper` | Converts character to uppercase |
| `ft_tolower` | Converts character to lowercase |

#### String Manipulation
| Function | Description |
|----------|-------------|
| `ft_strlen` | Calculates the length of a string |
| `ft_strlcpy` | Copies string with size limitation |
| `ft_strlcat` | Concatenates strings with size limitation |
| `ft_strchr` | Locates first occurrence of character in string |
| `ft_strrchr` | Locates last occurrence of character in string |
| `ft_strncmp` | Compares two strings up to n characters |
| `ft_strnstr` | Locates substring in string with length limit |
| `ft_strdup` | Duplicates a string (with malloc) |

#### Memory Manipulation
| Function | Description |
|----------|-------------|
| `ft_memset` | Fills memory with a constant byte |
| `ft_bzero` | Sets memory area to zero |
| `ft_memcpy` | Copies memory area |
| `ft_memmove` | Copies memory area (handles overlap) |
| `ft_memchr` | Scans memory for a character |
| `ft_memcmp` | Compares memory areas |
| `ft_calloc` | Allocates and zeroes memory |

#### Conversion
| Function | Description |
|----------|-------------|
| `ft_atoi` | Converts string to integer |

### Part 2 - Additional Functions

These are utility functions not present in the standard C library:

| Function | Description |
|----------|-------------|
| `ft_substr` | Extracts substring from string |
| `ft_strjoin` | Concatenates two strings into new string |
| `ft_strtrim` | Trims characters from beginning and end of string |
| `ft_split` | Splits string into array of strings using delimiter |
| `ft_itoa` | Converts integer to string |
| `ft_strmapi` | Applies function to each character of string with index |
| `ft_striteri` | Applies function to each character of string (with index) |
| `ft_putchar_fd` | Outputs character to file descriptor |
| `ft_putstr_fd` | Outputs string to file descriptor |
| `ft_putendl_fd` | Outputs string to file descriptor with newline |
| `ft_putnbr_fd` | Outputs number to file descriptor |

### Part 3 - Linked List Functions

These functions manipulate linked lists using the following structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}                   t_list;
```

| Function | Description |
|----------|-------------|
| `ft_lstnew` | Creates new list element |
| `ft_lstadd_front` | Adds element at the beginning of list |
| `ft_lstsize` | Counts number of elements in list |
| `ft_lstlast` | Returns last element of list |
| `ft_lstadd_back` | Adds element at the end of list |
| `ft_lstdelone` | Deletes element and frees memory |
| `ft_lstclear` | Deletes and frees all elements of list |
| `ft_lstiter` | Applies function to each element of list |
| `ft_lstmap` | Creates new list by applying function to each element |

---

## Project Structure

```
libft/
├── Makefile           # Build automation file
├── libft.h            # Header file with function prototypes
├── README.md          # This file
├── ft_*.c             # Individual function implementations
└── *.o                # Object files (generated during compilation)
```

---

## Resources

### Documentation & Articles

- **Linked Lists**
  - [Learn-C.org - Linked Lists](https://www.learn-c.org/en/Linked_lists#google_vignette)
  - [GeeksforGeeks - C Program to Implement Singly Linked List](https://www.geeksforgeeks.org/c/c-program-to-implement-singly-linked-list/)

- **Memory Functions**
  - [GeeksforGeeks - Write memcpy()](https://www.geeksforgeeks.org/cpp/write-memcpy/)

- **String Functions**
  - [How to Build Your Own strlcat Function](https://medium.com/@BaldrTheKing/how-to-build-your-own-strlcat-function-928676489144)

- **Makefile**
  - [Makefile Tutorial (French)](https://blog.stephane-robert.info/docs/developper/autres-outils/build/makefile/)

- **StackOverflow**
  - [stack overflow](https://stackoverflow.com/)

### Video Tutorials

- [Understand calloc()](https://www.youtube.com/watch?v=l8DU9ZeT3o8)
- [Void pointer tutorial](https://www.youtube.com/watch?v=k3DbBOZRvRs)
- [Memory manipulation function in C](https://www.youtube.com/watch?v=ypG9W33LOTk)
- [Makefile (in french)](https://www.youtube.com/watch?v=vngK2abJ3_I)

### AI Usage

**Claude AI** is the main LLM AI that was mostly used (but I also use **Gemini** and **ChatGPT**). We use them for:
1. Explaining the function if needed(if we don't understand through documentation):
	- what it does
	- what it takes and give
	- what are the steps to implement it

2. To debug the code:
	- to give feedback to know where the code crash
	- to give tips to improve the implementation

3. To give main function for test.

**Tasks where AI was used:**
*`ft_split.c`* : to understand when 'free' is needed, how to cut the code to be under 25 lines;
*`ft_strmapi.c`*: to know how to apply function in a function (`void (*f)`);
*`ft_lstdelone.c`*: how to delete a node;
*`ft_lstmap.c`*: AI give a main function to test my implementation;

**Parts of the project where AI was used:**

*[PART 2]*
*[PART 3]*

---

## Technical Choices

### Programming Language
The entire project is written in C, adhering to the C programming language principles.

### Memory Management

All functions that allocate memory use `malloc()` and return `NULL` on allocation failure. Users of this library are responsible for freeing allocated memory.

### Norm Compliance

This project strictly follows the 42 Norm:
- Maximum 25 lines per function
- Maximum 5 functions per file
- No forbidden keywords or constructs
- Proper indentation and formatting

### Error Handling

Functions handle edge cases such as:
- NULL pointer checks
- Size 0 allocations
- Empty strings
- Negative numbers (where applicable)

## Notes

> **Important**: This library is meant for educational purposes as part of the 42 curriculum. While fully functional, it may not be optimized for production use.

*Made with ❤️ as part of the 42 Network curriculum*
