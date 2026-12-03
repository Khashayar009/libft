*This project has been created as part of the 42 curriculum by kjamalif.*

# ft_printf

## Description

**ft_printf** is a custom re-implementation of the standard C library function `printf()` from `<stdio.h>`. The objective of this project is to build a static library, `libftprintf.a`, that formats and prints data to the standard output (`stdout`) while learning how to handle variadic functions in C using `<stdarg.h>` (`va_start`, `va_arg`, `va_copy`, `va_end`).

### Supported Conversions (Mandatory)

| Specifier | Description |
| :--- | :--- |
| `%c` | Prints a single character. |
| `%s` | Prints a null-terminated C string (prints `(null)` if the pointer is `NULL`). |
| `%p` | Prints a `void *` pointer address in base-16 lowercase with a `0x` prefix (prints `(nil)` if `NULL`). |
| `%d` | Prints a signed decimal (base 10) integer. |
| `%i` | Prints a signed integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) integer. |
| `%x` | Prints an unsigned integer in hexadecimal (base 16) lowercase format. |
| `%X` | Prints an unsigned integer in hexadecimal (base 16) uppercase format. |
| `%%` | Prints a literal percent sign (`%`). |

### Supported Flags (Bonus)

- `-` : Left-justify the converted value within the given field width.
- `0` : Left-pad numeric values with zeroes (`0`) instead of spaces when a minimum width is specified (overridden if `-` or a precision `.` is present).
- `.` : Precision specifier — sets the minimum number of digits to appear for numeric conversions (`d`, `i`, `u`, `x`, `X`) or the maximum number of characters to be printed from a string (`s`).
- **Minimum field width** : Specifies the minimum total number of characters to output, padding with spaces (or zeros) as needed.

---

## Instructions

### Compilation

The project uses a `Makefile` that compiles `libft` first and then archives the `ft_printf` object files into `libftprintf.a` at the root of the repository.

- **Compile the mandatory library (`libftprintf.a`):**
  ```bash
  make
  ```
- **Compile with bonus flags support (`-`, `0`, `.`, field width):**
  ```bash
  make bonus
  ```
- **Remove object files (`.o`):**
  ```bash
  make clean
  ```
- **Remove object files and compiled archives (`libftprintf.a`, `libft/libft.a`):**
  ```bash
  make fclean
  ```
- **Recompile everything from scratch:**
  ```bash
  make re
  ```

### Installation & Execution

To use `ft_printf` in your C program:

1. Include the header file `ft_printf.h` in your source code:
   ```c
   #include "ft_printf.h"

   int main(void)
   {
       int count;

       count = ft_printf("Hello %s! Number: %d, Hex: %x\n", "42", 42, 42);
       ft_printf("Printed %d characters.\n", count);
       return (0);
   }
   ```
2. Compile your program and link against `libftprintf.a`:
   ```bash
   cc -Wall -Wextra -Werror main.c libftprintf.a -o test_printf
   ./test_printf
   ```

---

## Algorithm and Data Structure

### Data Structures

The implementation separates **format parsing state** from **output layout calculation** using two compact stack-allocated structures defined in `ft_printf.h`:

1. **`t_flags` (`struct s_flags`) — Parsed Format Specification**
   ```c
   typedef struct s_flags
   {
       int     minus;
       int     zero;
       int     width;
       int     precision;
       char    specifier;
   }           t_flags;
   ```
   - Holds the configuration extracted from a single `%` conversion token.
   - `precision` is initialized to `-1` so the formatter can distinguish between an omitted precision and an explicit zero precision (`%.0d` or `%.s`).

2. **`t_out` (`struct s_out`) — Normalized Output Segments**
   ```c
   typedef struct s_out
   {
       int         body_len;
       int         prefix_len;
       int         zeros;
       int         spaces;
       const char  *prefix;
       const char  *body;
   }               t_out;
   ```
   - Every conversion (`%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`) decomposes its output into four canonical pieces:
     1. **Spaces (`spaces`)**: Width padding (placed before the prefix when right-aligned, or after the body when left-aligned with `-`).
     2. **Prefix (`prefix`, `prefix_len`)**: Sign character (`"-"`) for negative numbers or `"0x"` for non-null pointers.
     3. **Zeros (`zeros`)**: Zero padding originating from either precision or the `0` flag.
     4. **Body (`body`, `body_len`)**: The core character, string slice, or converted base-10/base-16 digits.

3. **`t_op` — Function Pointer Dispatch Table**
   ```c
   typedef int (*t_op)(va_list *, t_flags *);
   ```
   - Maps each character in `"cspdiuxX%"` to its handler function (`ft_char`, `ft_str`, `ft_addressx`, `ft_num`, `ft_unum_xX`, `ft_perc`) inside `ft_dispatcher()`.

### Justification of Technical Choices

- **Decoupled Formatting and Rendering:** By having every conversion handler populate a `t_out` struct and delegate writing to a single `universal_output()` function, padding order (`[leading spaces] -> [prefix] -> [zeros] -> [body] -> [trailing spaces]`) and `write()` error checking are centralized in one place rather than duplicated across every conversion.
- **Zero Heap Allocation:** Number conversions use a fixed 21-byte stack buffer (`char buff[21]`) filled backwards by `convert_base()`. Since the maximum unsigned 64-bit integer (`ULONG_MAX`) requires at most 20 decimal digits (or 16 hexadecimal digits) plus a null terminator, stack allocation completely avoids `malloc()`/`free()` overhead and eliminates any possibility of memory leaks.
- **Dispatch Array over Conditional Chains:** Using an array of `t_op` function pointers indexed against `"cspdiuxX%"` keeps functions concise (compliant with the 42 Norm's 25-line limit) and makes the parser easily extensible.

### Algorithm Walkthrough

1. **Initialization (`ft_printf`)**:
   Checks that `format` is not `NULL` (returning `-1` otherwise), initializes the `va_list` with `va_start`, runs `ft_format_pars()`, cleans up with `va_end`, and returns the total byte count.
2. **Single-Pass Parsing (`ft_format_pars`)**:
   Iterates through `format` using an index `i`:
   - Ordinary characters are written directly via `write(1, &format[i], 1)`.
   - On encountering `'%'`, `ft_struct_fill()` is called to parse the token and advance `i` to the conversion specifier.
   - If any `write()` call or invalid specifier returns `-1`, execution halts immediately and propagates `-1`.
3. **Token Parsing & Dispatch (`ft_struct_fill` & `ft_dispatcher`)**:
   - Resets `t_flags` via `ft_struct_init()`.
   - In the mandatory build (`ft_struct_manager.c`), reads the specifier immediately after `%`.
   - In the bonus build (`ft_struct_manager_bonus.c`), loops over `-` and `0` flags, parses the decimal `width` with `ft_parse_num()`, parses `.` followed by `precision`, and then reads `specifier`.
   - Calls `ft_dispatcher(flags->specifier)` to retrieve and invoke the corresponding handler.
4. **Value Conversion & Padding Calculation**:
   - The handler extracts the argument via `va_arg()`, handles special cases (`NULL` pointers as `(nil)`, `NULL` strings as `(null)` or `""` if `0 <= precision < 6`, and value `0` with precision `0` as an empty body), and computes `zeros` and `spaces` via `ft_num_pad()`.
5. **Unified Output Emission (`universal_output`)**:
   - Emits leading spaces (if `!flags->minus`), prefix, zero padding, body characters, and trailing spaces (if `flags->minus`), returning the total number of bytes written.

---

## Resources

### References

- [Linux `printf(3)` Man Page](https://man7.org/linux/man-pages/man3/printf.3.html) — Official documentation for format specifiers, flags, field width, and precision behavior.
- [Linux `stdarg(3)` Man Page](https://man7.org/linux/man-pages/man3/stdarg.3.html) — Documentation for `va_list`, `va_start`, `va_arg`, `va_copy`, and `va_end`.
- [cppreference — Variadic arguments](https://en.cppreference.com/w/c/variadic) — C standard reference for variadic functions and default argument promotions.

### AI Usage

In accordance with the 42 AI guidelines, AI tools were used strictly as an assistant for:
- **Makefile Review:** Identifying edge cases in `Makefile` targets (such as line continuation issues, header dependency tracking, and switching between mandatory and `bonus` rules) via inline comments without writing project `.c` code.
- **Documentation:** Structuring and formatting this `README.md` according to the subject's Chapter V requirements based on the existing codebase architecture.
