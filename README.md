*This activity has been created as part of the 42 curriculum by ycao*

# Description
A collection of functions that will be a useful tool for the curriculum.

The library contains the following groups of functions:

## -Libc functions
Reimplementations of standard C libiary functions, including:
List of implemented functions:
- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`  These functions check whether argument (`c`), which must have the value of an `unsigned char` or `EOF`, falls  into  a  certain
       character  class  according  to the current locale.
- `ft_toupper`, `ft_tolower` These functions convert lowercase letters to uppercase, and vice versa.
- `ft_strchr`, `ft_strrchr` return a pointer to the first/last occurrence of the character `c` (second argument) in the string `s` (first argument).
- `ft_strlen` calculates the length of the string pointed to by `s`, excluding the terminating null byte (`'\0'`).
- `ft_memset` fills the first `n` (third argument) bytes of the memory area pointed to by `s` with the constant byte `c` (second argument) and returns a pointer to the memory area `s` (first argument).
- `ft_strncmp` compares only the first (at most) `n` bytes of two strings `s1` and `s2`.
It returns an integer less than, equal to, or greater than zero if `s1` (or the
       first `n` bytes `thereof`) is found, respectively, to be less than, to match, or be greater than `s2`.
- `ft_bzero` erases the data in the `n` (second argument) bytes of the memory starting at the location pointed to by `s` (first argument), by writing zeros (bytes containing `'\0'`) to that area.
- `ft_memchr` scans the initial `n` (third argument) bytes of the memory area pointed to by `s` (first argument) for the first instance of `c` (second argument).  Both `c` and the bytes of the memory area pointed to by `s` are interpreted as `unsigned char`.
       It returns a pointer to the matching byte or `NULL` if the character does not occur in the given memory area.
- `ft_memcpy` copies  `n` (third argument) bytes from memory area `src` (second argument) to memory area `dest` (first argument).  The memory areas must not overlap. It returns a pointer to `dest`.
- `ft_memcmp` compares the first `n` (third argument) bytes (each interpreted as `unsigned char`) of the memory areas `s1` (first argument) and `s2` (second argument). It returns an integer less than, equal to, or greater than zero if the first `n` bytes of  `s1` is found, respectively, to be less than, to match, or be greater than the first `n` bytes of `s2`.
For  a  nonzero  return  value, the sign is determined by the sign of the difference between the first pair of  bytes (interpreted as `unsigned char`) that differ in `s1` and `s2`.
If `n` is zero, the return value is zero.
- `ft_memmove` copies `n`  (third argument) bytes from memory area `src` (second argument) to memory area `dest` (first argument).  The memory areas may overlap: copying takes place as though the bytes in `src` are first copied into a temporary array that does  not  overlap `src` or `dest`, and the bytes are then copied from the temporary array to `dest`. It returns a pointer to `dest`.
- `ft_strlcpy`, `ft_strlcat` functions copy and concatenate strings respectively and guarantee to NUL-terminate the result (as long as size is larger than 0 or, in the case of `strlcat()`, as long as there is at least one byte free in `dst`). The `strlcpy()` function copies up to `size-1` characters from the NUL-terminated string `src` to `dst`, NUL-terminating the result. The `strlcat()` function appends the NUL-terminated string `src` to the end of `dst`.  It will append at most `size - strlen(dst) - 1 bytes`, NUL-terminating the result. They return the total length of the string they tried to create.
- `ft_strnstr` locates the first occurrence of the null-terminated string `little` (second argument) in the string `big` (first argument), where not more than `len` (third argument) characters are searched.  Characters that appear after a `\0` character are not searched. If little is an empty string, `big` is returned; if `little` occurs nowhere in `big`, `NULL` is returned; otherwise a pointer to the first character of the first occurrence of little is returned.
- `ft_atoi` converts the initial portion of the string pointed to by `nptr` to `int`.  `atoi()` does not detect errors and returns converted value.
- `ft_calloc` allocates memory for an array of `nmemb` (first argument) elements of `size` (second argument) bytes each and returns a pointer to the allocated memory.  The memory is set to zero.  If `nmemb` or size is  0,  then  `calloc()`  returns  either
 `NULL`,  or  a  unique  pointer value that can later be successfully passed to `free()`.  If the multiplication of `nmemb` and `size` would result in integer overflow, then `calloc()` returns an  error (`NULL`).
- `ft_strdup`  returns a pointer to a new string which is a duplicate of the string `s`.  Memory for the new string is obtained with `malloc(3)`, and can be freed with `free(3)`.


## -Additional functions
Additional utility functions, including:
List of implemented functions:
- `ft_substr` Allocates (with `malloc(3)`) and returns a substring from the string `s`. The substring begins at index `start` and is of maximum size `len`.
- `ft_strjoin` Allocates (with `malloc(3)`) and returns a new string, which is the result of the concatenation of `s1` and `s2`.
- `ft_strtrim` Allocates (with `malloc(3)`) and returns a copy of `s1` with the characters specified in `set` removed from the beginning and the end of the string.
- `ft_split` Allocates (with `malloc(3)`) and returns an array of strings obtained by splitting `s` using the character `c` as a delimiter.
Each string in the returned array is allocated independently.
The array of pointers itself is also allocated dynamically. The returned array must be `NULL` terminated.
- `fr_itoa` Allocates (with `malloc(3)`) and returns a string representing the integer received as an argument.
Negative numbers must be handled.
- `ft_strmapi` Applies the function `f` to each character of the string `s`, passing its index as the first argument and the character itself as the second. A new string is created (using `malloc(3)`) to collect the results from the successive applications of `f`.
- `ft_striteri` Applies the function `f` on each character of the string passed as argument, passing its index as first argument. Each character is passed by address to `f` to be modified if necessary.
- `ft_putchar_fd` Outputs the character `c` to the given file descriptor.
- `ft_putstr_fd` Outputs the string `s` to the given file descriptor.
- `ft_putendl_fd` Outputs the string `s` to the given file descriptor followed by a newline.
- `ft_putnbr_fd` Outputs the integer `n` to the given file descriptor.

## -Linked list functions
Implementation of a set of functions in C to manipulate linked lists.
The structure declaration is in `ft_list.h` file.
```C
typedef struct s_list
{
void *content;
struct s_list *next;
} t_list;
```
The members of the `t_list` struct are:
- `content`: The data contained in the node.
Using `void *` allows you to store any type of data.
- `next`: The address of the next node, or `NULL` if the next node is the last one.

List of implemented functions:
- `ft_lstnew` Allocates memory (using `malloc(3)`) and returns a new node. The `content` member variable is initialized with the given parameter `content`. The variable `next` is initialized to `NULL`.
- `ft_lstadd_front` Adds the node `new` at the beginning of the list.
- `ft_lstsize` Counts the number of nodes in the list.
- `ft_lstlast` Returns the last node of the list.
- `ft_lstadd_back` Adds the node `new` at the end of the list.
- `ft_lstdelone` Takes a node as parameter and frees its content using the function `del`. Frees the node itself but does NOT free the next node.
- `ft_lstclear` Deletes and frees the given node and all its successors, using the function `del` and `free(3)`. Finally, set the pointer to the list to `NULL`.
- `ft_lstiter` Iterates through the list `lst` and applies the function `f` to the content of each node.
- `ft_lstmap` Iterates through the list `lst`, applies the function `f` to each node's content, and creates a new list resulting of the successive applications of the function `f`. The `del` function is used to delete the content of a node if needed.

# Instruction
make: compile the library.
make clean: Remove object files.
make fclean: remove object files and the libiary.
make re: recompile the library from scratch.

# Resources
C manual pages — C functions, memory operations, and system calls. ASCII table — Reference for character values. Makefile tutorial — Basics of Makefile rules and variables. libftTester — Additional testing tool for Libft.

## AI usage
In this project, AI tools are used in understanding new concepts and as an aid for writing auxiliary scripts—specifically for test automation and debugging. All the codes are original from myself.

