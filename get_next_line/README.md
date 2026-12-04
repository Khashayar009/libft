*This project has been created as part of the 42 curriculum by kjamalif.*

# Get Next Line

## Description

**Get Next Line** is a 42 School C programming project whose goal is to implement a function, `get_next_line(int fd)`, that reads and returns a single line at a time from a given file descriptor.

Beyond providing a reusable utility function for future C projects (such as adding it to `libft`), this project introduces and reinforces key low-level C concepts:
- **Static variables** and persistent state across function calls.
- **File descriptors** and low-level POSIX I/O via `read()`.
- **Dynamic memory management** (`malloc` / `free`) with zero memory leaks.
- **Handling variable buffer sizes** (`BUFFER_SIZE` defined at compile time).

### Overview of Features

- Prototype: `char *get_next_line(int fd);`
- Repeated calls read from the file descriptor one line at a time until end-of-file (EOF).
- Returns the read line including the terminating `\n` character, except when EOF is reached without a trailing `\n`.
- Returns `NULL` when there is nothing left to read or when an error occurs (invalid `fd`, `BUFFER_SIZE <= 0`, `read()` failure, or allocation failure).
- Works with regular files as well as standard input (`stdin`, `fd = 0`).
- Supports reading from **multiple file descriptors simultaneously** (up to `FD_SIZE = 4096`) in interleaved calls without losing the reading state of any descriptor.
- Uses **only one static variable** (`static t_list *head[FD_SIZE]`).
- Compiles both with and without `-D BUFFER_SIZE=n` (defaults to `1024`).
- Strict compliance with the 42 Norm and project constraints (only `read`, `malloc`, and `free` are used; no `libft`, no `lseek()`, and no global variables).

### Repository Structure

```text
.
├── get_next_line.c       # Core multi-FD implementation
├── get_next_line_utils.c # Linked-list helper functions
├── get_next_line.h       # Header, struct definition, macros (BUFFER_SIZE, FD_SIZE) & prototypes
└── README.md             # Project documentation
```

---

## Instructions

This project provides C source and header files meant to be compiled alongside your own program or built as part of `libft.a` using the root `Makefile`.

### Compilation

Compile with a custom `BUFFER_SIZE` (for example, `42`):

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

Compile without `-D BUFFER_SIZE` (uses the default `BUFFER_SIZE` of `1024` defined in `get_next_line.h`):

```bash
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c main.c -o gnl
```

### Usage & Execution

#### Reading a File Line by Line

```c
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "get_next_line.h"

int main(void)
{
    int     fd;
    char    *line;

    fd = open("example.txt", O_RDONLY);
    if (fd < 0)
        return (1);
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
```

Then run the compiled executable:

```bash
./gnl
```

To read from standard input instead of a file, pass `0` (`STDIN_FILENO`) to `get_next_line(0)`.

#### Interleaved Reading from Multiple File Descriptors

```c
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "get_next_line.h"

int main(void)
{
    int     fd1 = open("file1.txt", O_RDONLY);
    int     fd2 = open("file2.txt", O_RDONLY);
    char    *l1;
    char    *l2;

    while (1)
    {
        l1 = get_next_line(fd1);
        l2 = get_next_line(fd2);
        if (!l1 && !l2)
            break ;
        if (l1)
        {
            printf("[fd1] %s", l1);
            free(l1);
        }
        if (l2)
        {
            printf("[fd2] %s", l2);
            free(l2);
        }
    }
    close(fd1);
    close(fd2);
    return (0);
}
```

### Notes on Undefined Behavior

As specified in the project subject:
- Modifying the file associated with an open file descriptor between calls to `get_next_line()` before `read()` reaches EOF results in undefined behavior.
- Reading binary files results in undefined behavior.

---

## Algorithm Explanation and Justification

### Selected Data Structure

This implementation uses a **singly linked list of read chunks** (`t_list`) as its internal buffer:

```c
typedef struct s_list
{
    char            *str;
    size_t          str_len;
    struct s_list   *next;
}                   t_list;
```

- `str`: a heap-allocated buffer holding the bytes read from a single `read()` call (or the leftover bytes from a previous call).
- `str_len`: the exact number of valid bytes currently stored in `str`.
- `next`: pointer to the next chunk in the list.

A single `static t_list *head[FD_SIZE]` (`FD_SIZE = 4096`) preserves any unread bytes after a newline between calls by storing an independent linked list per file descriptor, allowing $O(1)$ lookup by `fd` while using only one static variable.

### Step-by-Step Execution Flow

1. **Validation**: `get_next_line()` first verifies that `fd >= 0`, `fd <= 4096`, and `BUFFER_SIZE > 0`. Otherwise, it immediately returns `NULL`.
2. **Incremental Reading (`malloc_read`, `has_newline`, `ft_lst_addback`)**:
   - Starting with `last = head[fd]` (which contains at most one node holding leftovers from the previous call), the loop runs while `!has_newline(last)`.
   - If the leftover node already contains a `\n`, no `read()` call is made at all.
   - Otherwise, `malloc_read()` allocates `BUFFER_SIZE + 1` bytes on the heap and reads up to `BUFFER_SIZE` bytes from `fd`.
   - On EOF (`str_len == 0`), the newly allocated buffer is freed and the loop breaks so any previously buffered bytes can be emitted as the final line.
   - On `read()` error (`str_len < 0`) or `malloc` failure, `ft_free_lst()` frees the entire list and returns `NULL`.
   - Valid chunks are appended at the tail of the list in $O(1)$ using the `last` pointer (`ft_lst_addback`). Reading stops immediately once a chunk containing `\n` is encountered, reading as little data as possible per call.
3. **Single-Pass Line Assembly (`ft_list_paste`, `ft_strcpy`)**:
   - Traverses the list once to compute the exact line length (`final_size`): the sum of `str_len` of all preceding nodes plus `i_newline` (the index of `\n` or end of data in the `last` node).
   - Allocates a single destination buffer of size `final_size + 2` (to accommodate the optional `\n` and the terminating `\0`).
   - Copies all chunks up to and including `\n` (if present) into the destination buffer and null-terminates it.
4. **In-Place Remainder Refactoring (`ft_lst_refactor`)**:
   - Frees every fully consumed node before `last` via `ft_free_lst(head, last, free)`, making `last` the new `*head`.
   - If unread characters remain in `last->str` after `\n` (`(*head)->str_len > i_newline + 1`), those bytes are shifted in-place to the start of `(*head)->str` and `(*head)->str_len` is updated accordingly.
   - If no bytes remain after `\n` (or EOF was reached), the final node is also freed and `*head` becomes `NULL`.

### Why This Algorithm Was Chosen

- **Linear Time Complexity ($O(L)$ vs. $O(L^2 / B)$)**: A common naive approach concatenates every `read()` chunk to an accumulator string using `strjoin`. For a long line of length $L$ with a small `BUFFER_SIZE` $B$ (e.g., `BUFFER_SIZE=1`), repeatedly reallocating and copying the growing string takes $O(L^2 / B)$ time. By appending chunks to a linked list in $O(1)$ with a `last` tail pointer and copying all chunks into the final string only once, total time complexity is strictly $O(L)$.
- **Avoiding Redundant Scans**: Storing `str_len` inside each node eliminates repeated `strlen()` calls, and calling `has_newline(last)` scans only the most recently added chunk instead of re-scanning earlier buffers.
- **Safety for Extreme `BUFFER_SIZE` Values**: Because each read buffer is allocated on the heap (`malloc((BUFFER_SIZE + 1) * sizeof(char))`) rather than on the stack (`char buf[BUFFER_SIZE]`), the function works reliably even for very large values such as `BUFFER_SIZE=10000000` without risking a stack overflow.
- **Reduced Allocations on Line Splits**: Shifting leftover bytes in-place inside the remaining tail node (`ft_lst_refactor`) avoids an extra `malloc`/`free` cycle on every call where a chunk contains data past the newline, while immediately freeing all consumed nodes keeps memory footprint bounded.
- **Clean Multi-FD Support**: Using `static t_list *head[FD_SIZE]` keeps the implementation simple, fast ($O(1)$ per `fd`), and compliant with the single static variable requirement.

---

## Resources

### Classic References

- **POSIX / Linux Manual Pages**:
  - `man 2 read` — low-level file descriptor read semantics, return values, and EOF/error handling.
  - `man 3 malloc` / `man 3 free` — dynamic heap memory allocation and deallocation.
  - `man 2 open` / `man 2 close` — opening and closing file descriptors for testing.
- **C Language Documentation**:
  - [cppreference — Storage-class specifiers (`static`)](https://en.cppreference.com/w/c/language/storage_duration) — lifetime and linkage of static local variables in C.
  - [POSIX File Descriptors overview (GNU C Library Manual)](https://www.gnu.org/software/libc/manual/html_node/Low_002dLevel-I_002fO.html) — understanding file descriptor tables and stream behavior.
- **42 School Resources**:
  - `en.subject.pdf` (Version 14.3) — official Get Next Line project specification.
  - [42 Norm (norminette)](https://github.com/42School/norminette) — coding standard enforced across all C source and header files.

### AI Usage Disclosure

In accordance with the 42 AI guidelines:
- **Scope of AI assistance**: An AI assistant was used solely to draft and format this `README.md` documentation by summarizing the official project subject (`en.subject.pdf`) and documenting the already-written C implementation.
- **What was not done by AI**: No C source files (`get_next_line.c`, `get_next_line_utils.c`) or header files (`get_next_line.h`) were created or modified by AI during this task.
