*This project has been created as part of the 42 curriculum by <dgarot>.*

# Description 

**get_next_line** is a project developed as part of the 42 School curriculum.  
The goal of this project is to implement a function that returns a line read from a file descriptor, one line at a time.

The function must handle reading from any valid file descriptor and manage memory efficiently while preserving unread data between function calls. This project introduces concepts such as static variables, buffered reading, and careful memory management.

Through this project, students learn to:
- Work with file descriptors
- Manage dynamic memory correctly
- Handle edge cases related to input/output operations
- Implement a reusable and robust function


# Instructions section containing any relevant information about compilation,

## Compilation

To compile the project, use:
make

To remove object files:
make clean

To remove object files and binaries:
make fclean

make re

## Usage

### Behavior

Function Name : get_next_line
Prototype : char *get_next_line(int fd);
Files to Submit : 
get_next_line.c, 
get_next_line_utils.c,
get_next_line.h

Parameters fd: 

The file descriptor to read from Return Value Read line: correct behavior
NULL: there is nothing else to read, or an error
occurred
External Function read, malloc, free
Description Write a function that returns a line read from a
file descriptor

The behavior of the function depends on the value of BUFFER_SIZE, defined at compilation.
The function handles multiple calls and preserves unread data between calls.
Proper memory management is required to avoid memory leaks.

# Resources” 

## references
References

The following resources were used to understand the concepts involved in this project:

The 42 School subject PDF

man 2 read

man 3 malloc

man 3 free

Official C documentation
https://en.cppreference.com/w/c

Articles and tutorials on buffered file reading in C

## Use of AI

AI tools were used as supporting resources during the development of this project, specifically for:

Explaining low-level concepts related to file descriptors and buffering

Clarifying edge cases and common implementation mistakes

Assisting with debugging and understanding error messages

All implementation choices and final code were written and reviewed by the student, in compliance with the 42 School academic integrity rules.


