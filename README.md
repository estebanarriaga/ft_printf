<em>This project has been created as part of the curriculum for 42 student estarria</em>

## Decription

The `ft_printf` project aims to replicate the core functionality of the GNU C Library `printf()` function (`man 3 printf`).
The `printf` function is used to print formatted output to the standard output (`stdout`). Conceptually, it works like a simple interpreter: a format string containing a set of specifications is passed along with a list of variables. These format specifications, introduced by the `%` character, define how each variable should be displayed.

The format for our `ft_printf()` implementation are:
- `%c` for printing a single character.
- `%s` for printing a string.
- `%p` the void * received is printed in hexadecimal-
- `%d` for printing a decimal number (base 10).
- `%i` for printing a number in base 10.
- `%u` for printing an unsigned number (base 10).
- `%x` for printing a hexadecimal number (base 16) in uppercase.
- `%X` for printing a hexadecimal number (base 16) in lowercase.
- `%%` for printing the percentage sign.

The second argument is the variable list of of unspecified type, You have to access the arguments with the `va_start`, `va_end` and `va_arg` macros declared in the `<stdarg.h>` header.
Before any attempt can be made to access a variable argument list, `va_start` must be called. The `va_start` macro initializes `ap` for subsequent use by the functions `va_arg` and `va_end`.
[(link)](https://publications.gbdirect.co.uk/c_book/chapter9/stdarg.html).
 
Under the hood, the stdarg macros work by manipulating the stack pointer since arguments are typically pushed onto the stack in a specific order. `va_start` macro initializes the `va_list` variable. It sets the `va_list` to point to the memory location immediately following the last fixed argument of the function. 
So we know that an `int` specified in the string as `%d` is 4 bybtes, it will access that stack space, and then the stack pointer will move 4 bytes to the next possition. (`man 3 stdarg`)

## Instructions

```bash
git clone [project-url]
```

#### Compile

By running make you can compile the project.
```bash
make
```
This will create the archive by the name of `libftprintf.a`

#### Run

Before running the test, make sure to prepare the tests in a local `test` dir.
Then:
```bash
make run
```
This will prepare everything first (libft and ft_printf), and then it will run the local tests.
The local tests are saved to a `tmp` directory, run `make fclean` to remove all objects and compiled tests.

#### Test

For further testing, compiler specific tests and the valgrind tool has also been added to the makefile.
```bash
make valgrind
make memtest
make run-memtest
```
They both provide deep check on possible memory missuse like information on unfreed memory.


## Resources

- The actual source code of the official glib printf has been helpful. [glib](https://codebrowser.dev/glibc/glibc/stdio-common/printf.c.html)
- As well as the internal [`vftprintf`](https://codebrowser.dev/glibc/glibc/stdio-common/vfprintf-internal.c.html#__vfprintf_internal)
- How the argument list works. [quora](https://www.quora.com/How-are-varargs-typically-implemented-in-C-under-the-hood) as well as [gbdirect](https://publications.gbdirect.co.uk/c_book/chapter9/stdarg.html)
- The `stdarg.h` man page. [link](https://man7.org/linux/man-pages/man3/stdarg.3.html)