*This project has been created as part of the 42 curriculum by gamaral gamaral@student.42.fr*

# Libft 📚

## Description

Libft is a custom C library that reimplements classic functions from the standard C library (libc), adds additional utility functions, and provides simple linked list handling. The goal of this project is to build a reusable foundation for future 42 projects, offering well-known and reliable functions that can be used in later assignments.


## Instructions

### Compilation

    To compile the library and generate libft.a:

        make

    To remove object files:

        make clean

    To remove object files and libft.a:

        make fclean

    To fully recompile the library from scratch:

        make re

### Usage

    Include the library header in your source files:

        #include "libft.h"

    Compile your source files linking with libft.a:

        cc -Wall -Wextra -Werror your_file.c libft.a

        (ou, se preferir, cc -Wall -Wextra -Werror your_file.c -L. -lft)

## Functions
Part 1 – Libc and utility functions

    ft_atoi – Converts a string to an integer.

    ft_bzero – Sets all bytes in a memory block to zero.

    ft_calloc – Allocates memory and initializes it to zero.

    ft_isalnum – Checks if a character is alphanumeric.

    ft_isalpha – Checks if a character is an alphabetic letter.

    ft_isascii – Checks if a character belongs to the ASCII set.

    ft_isdigit – Checks if a character is a decimal digit.

    ft_isprint – Checks if a character is printable.

    ft_itoa – Converts an integer to a string.

    ft_memchr – Searches for a byte in a memory block.

    ft_memcmp – Compares two memory blocks.

    ft_memcpy – Copies memory from one area to another.

    ft_memmove – Moves memory from one area to another, handling overlap.

    ft_memset – Fills a memory block with a constant byte.

    ft_putchar_fd – Writes a character to a file descriptor.

    ft_putendl_fd – Writes a string followed by a newline to a file descriptor.

    ft_putnbr_fd – Writes an integer to a file descriptor.

    ft_putstr_fd – Writes a string to a file descriptor.

    ft_split – Splits a string into an array of substrings based on a delimiter.

    ft_strdup – Creates a duplicate of a string.

    ft_strchr – Finds the first occurrence of a character in a string.

    ft_strlcat – Concatenates strings with size limitation.

    ft_strlcpy – Copies a string with size limitation.

    ft_strlen – Calculates the length of a string.

    ft_strjoin – Joins two strings into a new one.

    ft_strmapi – Applies a function to each character of a string and creates a new string.

    ft_strncmp – Compares two strings up to a limited number of characters.

    ft_strnstr – Searches for a substring within another string, up to a specified length.

    ft_strrchr – Finds the last occurrence of a character in a string.

    ft_strtrim – Removes specified characters from the start and end of a string.

    ft_substr – Extracts a substring from a string.

    ft_tolower – Converts a character to lowercase.

    ft_toupper – Converts a character to uppercase.

	## Part 2 – Linked list 

    ft_lstnew – Creates a new linked list node containing the given content. The next pointer is set to NULL.

    ft_lstadd_front – Adds a new node at the beginning of the list, updating the head pointer to the new node.

    ft_lstsize – Counts and returns the number of nodes in the linked list.

    ft_lstlast – Returns the last node in the linked list or NULL if the list is empty.

    ft_lstadd_back – Adds a new node to the end of the list. If the list is empty, the new node becomes the head.

    ft_lstdelone – Deletes a single node by freeing its content using a provided function, then frees the node itself.

    ft_lstclear – Deletes and frees all nodes in the list using a provided function to free the content, then sets the list pointer to NULL.

    ft_lstmap – Applies a function to each node’s content in the list, creating a new list with the transformed content. Uses a provided function to free content if needed during errors.

#### Data structure

    The project uses a singly linked list defined by a t_list structure, which stores a generic void *content pointer and a next pointer to the following node.

    This structure is simple, flexible, and sufficient for operations required by the subject, such as adding nodes at the front or back, iterating, mapping, and freeing.

#### Algorithms

    String and memory functions (ft_strlen, ft_memcpy, ft_memmove, ft_strlcpy, ft_strlcat, etc.) use linear scans over the input (O(n)O(n)) to match the behavior of the corresponding libc functions, including correct handling of overlaps in ft_memmove and size limits in ft_strlcpy and ft_strlcat.

    Conversion functions such as ft_atoi and ft_itoa handle signs, leading whitespace, non-digit characters, and edge cases like the minimum integer value, following standard behavior as closely as possible.

    Allocation helpers (ft_calloc, ft_strdup, ft_substr, ft_split) combine length checks with dynamic allocation to avoid overflows and leaks; functions that allocate multiple blocks (like ft_split and ft_lstmap) free already allocated elements in case of failure.

    Linked list functions traverse the list using straightforward pointer operations. Functions that scan the whole list (ft_lstsize, ft_lstlast, ft_lstadd_back, ft_lstmap) run in linear time relative to the number of nodes. ft_lstmap builds a new list node by node and clears the partially built list if any allocation fails.

### Resources
Documentation and references

    POSIX / Unix manual pages of standard C functions (e.g. man 3 strlen, man 3 calloc, man 3 atoi, man 3 memcpy, man 3 memmove, etc.).

    C language references and tutorials covering:

        Pointers and dynamic memory allocation (malloc, free).

        String manipulation and array handling.

        Singly linked lists and basic data structures.

