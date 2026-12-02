# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    README.md                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/02 17:49:39 by dyounis           #+#    #+#              #
#    Updated: 2026/12/02 17:58:29 by dyounis          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Libft

## Description

Libft is my first project at 42 Berlin.
The goal is to create my own C library and improve my understanding of C, pointers and memory management.

## Part 1 - Standard C Functions

- ft_isalpha: Checks for letters.
- ft_isdigit: Checks for digits.
- ft_isalnum: Checks for letters or digits.
- ft_isascii: Checks for ASCII characters.
- ft_isprint: Checks for printable characters.
- ft_strlen: Returns the string length.
- ft_memset: Fills memory with a value.
- ft_bzero: Sets memory to zero.
- ft_memcpy: Copies memory.
- ft_memmove: Copies memory safely, even with overlap.
- ft_strlcpy: Copies a string with a size limit.
- ft_strlcat: Appends a string with a size limit.
- ft_toupper: Converts to uppercase.
- ft_tolower: Converts to lowercase.
- ft_strchr: Finds the first occurrence of a character.
- ft_strrchr: Finds the last occurrence of a character.
- ft_strncmp: Compares two strings up to n characters.
- ft_memchr: Searches for a byte in memory.
- ft_memcmp: Compares two memory blocks.
- ft_strnstr: Finds a substring within a size limit.
- ft_atoi: Converts a string to an integer.
- ft_calloc: Allocates memory and sets it to zero.
- ft_strdup: Creates a copy of a string.

## Part 2 - Additional Functions

- ft_substr: Creates a substring.
- ft_strjoin: Joins two strings.
- ft_strtrim: Removes specified characters from both ends.
- ft_split: Splits a string using a delimiter.
- ft_itoa: Converts an integer to a string.
- ft_strmapi: Creates a new modified string.
- ft_striteri: Modifies the original string.
- ft_putchar_fd: Writes a character to a file descriptor.
- ft_putstr_fd: Writes a string to a file descriptor.
- ft_putendl_fd: Writes a string followed by a newline.
- ft_putnbr_fd: Writes an integer to a file descriptor.

## Part 3 - Linked List Functions

- ft_lstnew: Creates a new node.
- ft_lstadd_front: Adds a node at the beginning.
- ft_lstsize: Counts the nodes.
- ft_lstlast: Returns the last node.
- ft_lstadd_back: Adds a node at the end.
- ft_lstdelone: Deletes one node and its content.
- ft_lstclear: Deletes the entire list and its contents.
- ft_lstiter: Applies a function to each node's content.
- ft_lstmap: Creates a new list with modified content.

## Instructions

- make: Compiles the library.
- make bonus: Compiles the bonus functions.
- make clean: Removes object files.
- make fclean: Removes object files and the library.
- make re: Recompiles the library.

## Resources

- Manual pages (man).
- Google for research.
- Discussions with other students.
- AI assistance with explanations, debugging, tests and documentation.
