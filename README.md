*This project has been created as part of the 42 curriculum by kjamalif.*

# Libft — Your Very First Own Library

## Description

**Libft** is the foundational C library project of the 42 curriculum. The goal of this project is to reimplement a comprehensive set of standard C library (`libc`) functions from scratch, along with additional utility functions for string manipulation, memory allocation, file descriptor output, and singly linked list (`t_list`) management.

Building this library deepens understanding of low-level memory management, pointer arithmetic, data structures, and strict adherence to the 42 Norm (no global variables, strict compiler flags `-Wall -Wextra -Werror`, and leak-free dynamic allocation using only `malloc`, `free`, and `write`).

---

## Detailed Library Description

All functions and data structures are declared in `libft.h`. Below is the complete reference of every function included in `libft.a`, incorporating the function descriptions from `libft.h`.

### Data Structure (`t_list`)

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;
```

- `content`: The data contained in the node (`void *` allows storing any type of data).
- `next`: The address of the next node, or `NULL` if the current node is the last one.

---

### Part 1 — Libc Functions

| Function | Prototype | Description (from `libft.h`) |
| :--- | :--- | :--- |
| **`ft_isdigit`** | `int ft_isdigit(int c);` | The `ft_isdigit()` functions shall test whether `c` is a character of class digit in the current locale. |
| **`ft_isalpha`** | `int ft_isalpha(int c);` | Checks for an alphabetic character; in the standard `"C"` locale, it is equivalent to `(ft_isupper(c) \|\| ft_islower(c))`. |
| **`ft_isalnum`** | `int ft_isalnum(int c);` | The `ft_isalnum()` functions shall test whether `c` is a character of class alpha or digit in the current locale. |
| **`ft_isascii`** | `int ft_isascii(int c);` | The `ft_isascii()` function shall test whether `c` is a 7-bit US-ASCII character code. |
| **`ft_isprint`** | `int ft_isprint(int c);` | The `ft_isprint()` functions shall return non-zero if `c` is a printable character; otherwise, they shall return `0`. |
| **`ft_strlen`** | `size_t ft_strlen(const char *s);` | The `ft_strlen()` function calculates the length of the string pointed to by `s`, excluding the terminating null byte (`'\0'`). |
| **`ft_memset`** | `void *ft_memset(void *pointer, int value, size_t count);` | The `ft_memset()` function shall copy `"value"` (converted to an `unsigned char`) into each of the first `"count"` bytes of the object pointed to by `"pointer"`. |
| **`ft_bzero`** | `void ft_bzero(void *pointer, size_t count);` | The `ft_bzero()` function shall place `n` zero-valued bytes in the area pointed to by `s`. |
| **`ft_memcpy`** | `void *ft_memcpy(void *dest, const void *src, size_t n);` | The `ft_memcpy()` function shall copy `n` bytes from the object pointed to by `src` into the object pointed to by `dest`. If copying takes place between objects that overlap, the behavior is undefined. |
| **`ft_memmove`** | `void *ft_memmove(void *dest, const void *src, size_t n);` | This function is similar to `memcpy(3)`, but the memory areas may overlap. |
| **`ft_strlcpy`** | `size_t ft_strlcpy(char *dest, const char *src, size_t size);` | Copies the string pointed to by `src`, into a string at the buffer pointed to by `dst` knowing the size of the `dest`. |
| **`ft_strlcat`** | `size_t ft_strlcat(char *dest, const char *src, size_t dsize);` | Catenates the string pointed to by `src`, after the string pointed to by `dst` (overwriting its terminating null byte). |
| **`ft_toupper`** | `int ft_toupper(int c);` | If `c` is a lowercase letter, `ft_toupper()` returns its uppercase equivalent, if an uppercase representation exists in the current locale. Otherwise, it returns `c`. |
| **`ft_tolower`** | `int ft_tolower(int c);` | If `c` is an uppercase letter, `ft_tolower()` returns its lowercase equivalent, if a lowercase representation exists in the current locale. Otherwise, it returns `c`. |
| **`ft_strchr`** | `char *ft_strchr(const char *s, int c);` | `ft_strchr()` returns a pointer to the first occurrence of the character `c` in the string `s`, or `NULL` if the character is not found. |
| **`ft_strrchr`** | `char *ft_strrchr(const char *s, int c);` | The `ft_strrchr()` function shall locate the last occurrence of `c` in the string pointed to by `s`. The terminating NUL character is considered to be part of the string. |
| **`ft_strncmp`** | `int ft_strncmp(const char *s1, const char *s2, size_t n);` | The `ft_strncmp()` function shall compare not more than `n` bytes (bytes that follow a NUL character are not compared) from the array pointed to by `s1` to the array pointed to by `s2`. |
| **`ft_memchr`** | `void *ft_memchr(const void *memory, int ch, size_t size);` | `ft_memchr()` scans the initial `"size"` bytes of the memory area pointed to by `"memory"` for the first instance of `"ch"`. |
| **`ft_memcmp`** | `int ft_memcmp(const void *s1, const void *s2, size_t size);` | The `ft_memcmp()` function compares the first `"size"` bytes (each interpreted as `unsigned char`) of the memory areas `s1` and `s2`. |
| **`ft_strnstr`** | `char *ft_strnstr(const char *big, const char *little, size_t len);` | The `ft_strnstr()` function locates the first occurrence of the null-terminated string `'little'` in the null-terminated string `'big'` within `len` bytes. |
| **`ft_atoi`** | `int ft_atoi(const char *nptr);` | The `ft_atoi()` function converts the initial portion of the string pointed to by `nptr` to `int`. |
| **`ft_strdup`** | `char *ft_strdup(const char *src);` | The `ft_strdup()` function returns a pointer to a new string which is a duplicate of the string `src`. Memory for the new string is obtained with `malloc`, and can be freed with `free`. |
| **`ft_calloc`** | `void *ft_calloc(size_t nelem, size_t elsize);` | The `ft_calloc()` function shall allocate unused space for an array of `nelem` elements each of whose size in bytes is `elsize`. The space shall be initialized to all bits 0. |

---

### Part 2 — Additional Functions

| Function | Prototype | Description (from `libft.h`) |
| :--- | :--- | :--- |
| **`ft_substr`** | `char *ft_substr(char const *s, unsigned int start, size_t len);` | The `ft_substr()` shall pass the address of a substring from the string pointed to by `"s"` starting from the index `"start"` with the len of `"len"`. |
| **`ft_strjoin`** | `char *ft_strjoin(char const *s1, char const *s2);` | The `ft_strjoin()` will pass pointer to the heap, pointing to the final result of concatenating the `s1` string as the prefix and the `s2` string as the suffix. |
| **`ft_strtrim`** | `char *ft_strtrim(char const *s1, char const *set);` | The `ft_strtrim()` allocates memory and returns a copy of `'s1'` with characters from `'set'` removed from the beginning and the end. |
| **`ft_split`** | `char **ft_split(char const *s, char c);` | The `ft_split()` allocates memory using `ft_calloc` and returns an array of strings obtained by splitting `'s'` using the character `'c'` as a delimiter. Each string in the returned array is allocated independently. The array of pointers itself is also allocated dynamically. The returned array must be `NULL` terminated. |
| **`ft_itoa`** | `char *ft_itoa(int n);` | Allocates memory using `ft_calloc` and returns a string representing the integer received as an argument. Negative numbers must be handled. |
| **`ft_strmapi`** | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | Applies the function `f` to each character of the string `s`, passing its index as the first argument and the character itself as the second. A new string is created using `ft_calloc` to store the results from the successive applications of `f`. |
| **`ft_striteri`** | `void ft_striteri(char *s, void (*f)(unsigned int, char*));` | Applies the function `'f'` to each character of the string passed as argument, passing its index as the first argument. Each character is passed by address to `'f'` so it can be modified if necessary. |
| **`ft_putchar_fd`** | `void ft_putchar_fd(char c, int fd);` | Outputs the character `'c'` to the specified file descriptor. |
| **`ft_putstr_fd`** | `void ft_putstr_fd(char *s, int fd);` | Outputs the string `'s'` to the specified file descriptor. |
| **`ft_putendl_fd`** | `void ft_putendl_fd(char *s, int fd);` | Outputs the string `'s'` to the specified file descriptor followed by a newline. |
| **`ft_putnbr_fd`** | `void ft_putnbr_fd(int n, int fd);` | Outputs the integer `'n'` to the specified file descriptor. |

#### Custom Helper Function

| Function | Prototype | Description (from `libft.h`) |
| :--- | :--- | :--- |
| **`ft_strchrbi`** | `int ft_strchrbi(char c, char const *set);` | The `ft_strchrbi()` works like `ft_strchr()` but returns `1` or `0` (used as a helper by `ft_strtrim`). |

---

### Part 3 — Linked List Functions (`t_list`)

| Function | Prototype | Description (from `libft.h`) |
| :--- | :--- | :--- |
| **`ft_lstnew`** | `t_list *ft_lstnew(void *content);` | Allocates memory using `ft_calloc` and returns a new node. The `'content'` member variable is initialized with the given parameter `'content'`. The variable `'next'` is initialized to `NULL`. |
| **`ft_lstadd_front`** | `void ft_lstadd_front(t_list **lst, t_list *new);` | Adds the node `'new'` at the beginning of the list. |
| **`ft_lstsize`** | `unsigned int ft_lstsize(t_list *lst);` | Counts the number of nodes in the list. |
| **`ft_lstlast`** | `t_list *ft_lstlast(t_list *lst);` | Returns the last node of the list. |
| **`ft_lstadd_back`** | `void ft_lstadd_back(t_list **lst, t_list *new);` | Adds the node `'new'` at the end of the list. |
| **`ft_lstdelone`** | `void ft_lstdelone(t_list *lst, void (*del)(void*));` | Takes a node as parameter and frees its content using the function `'del'`. Frees the node itself but does NOT free the next node. |
| **`ft_lstclear`** | `void ft_lstclear(t_list **lst, void (*del)(void*));` | Deletes and frees the given node and all its successors, using the function `'del'` and `free(3)`. Finally, sets the pointer to the list to `NULL`. |
| **`ft_lstiter`** | `void ft_lstiter(t_list *lst, void (*f)(void *));` | Iterates through the list `'lst'` and applies the function `'f'` to the content of each node. |
| **`ft_lstmap`** | `t_list *ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void*));` | Iterates through the list `'lst'`, applies the function `'f'` to each node's content, and creates a new list resulting of the successive applications of the function `'f'`. The `'del'` function is used to delete the content of a node if needed. |

---

## Instructions

### Compilation

The project includes a `Makefile` that compiles all source files with `cc` using the flags `-Wall -Wextra -Werror` and archives the object files into `libft.a` using `ar rcs`.

Available `make` targets:

```bash
# Compile the library (creates libft.a at the root of the repository)
make
# or
make all

# Note: In Subject v19.3, linked list functions (Part 3) are part of the mandatory build.
# If your test harness invokes 'make bonus' on older subject conventions:
make bonus

# Remove intermediate object (.o) files
make clean

# Remove object (.o) files and the compiled library (libft.a)
make fclean

# Perform a full recompilation (fclean followed by all)
make re
```

### Linking `libft.a` in Your Project

1. Include the header in your C source files:
   ```c
   #include "libft.h"
   ```
2. Compile your program and link against `libft.a`:
   ```bash
   cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
   ```

---

## Usage Examples

### Example 1: String Manipulation (`ft_strtrim`, `ft_split`, `ft_putendl_fd`)

```c
#include "libft.h"

int	main(void)
{
	char	*trimmed;
	char	**words;
	size_t	i;

	trimmed = ft_strtrim("   ***Hello 42 Lyon Libft!***   ", " *");
	if (!trimmed)
		return (1);
	ft_putendl_fd(trimmed, 1);
	words = ft_split(trimmed, ' ');
	free(trimmed);
	if (!words)
		return (1);
	i = 0;
	while (words[i])
	{
		ft_putendl_fd(words[i], 1);
		free(words[i]);
		i++;
	}
	free(words);
	return (0);
}
```

### Example 2: Singly Linked List (`t_list`)

```c
#include "libft.h"

static void	print_content(void *content)
{
	ft_putendl_fd((char *)content, 1);
}

int	main(void)
{
	t_list	*head;

	head = NULL;
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("First node")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Second node")));
	ft_lstadd_front(&head, ft_lstnew(ft_strdup("Zero node")));
	ft_putnbr_fd(ft_lstsize(head), 1);
	ft_putchar_fd('\n', 1);
	ft_lstiter(head, print_content);
	ft_lstclear(&head, free);
	return (0);
}
```

---

## Resources

### Classic References
- **Linux Manual Pages (`man 3`)**: `man strlen`, `man memset`, `man memcpy`, `man memmove`, `man strchr`, `man calloc`, `man atoi`, etc.
- **BSD Library Functions Manual**: `man strlcpy`, `man strlcat`, `man strnstr` (`<bsd/string.h>`).
- **42 Norm Specification**: Official 42 School C coding standard documentation.

### AI Usage Disclosure
In accordance with Chapter III and Chapter V of the 42 subject guidelines, AI tools were used strictly as a pre-submission auditing and documentation assistant, specifically for:
- **Pre-Submission Audit & Code Review**: Verifying completeness against Subject v19.3, checking prototype accuracy in `libft.h`, scanning for forbidden external function calls, and identifying edge-case bugs via non-destructive diff comments (`agy_*`).
- **Documentation (`README.md`)**: Structuring and formatting this `README.md` file based on the function descriptions written in `libft.h` and the requirements of Chapter V of the subject PDF.
