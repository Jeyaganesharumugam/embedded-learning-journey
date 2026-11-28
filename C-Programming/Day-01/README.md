# Day 01: My First C Program

## Key ideas
| Term | Meaning |
|------|---------|
| Source code | The program we write, saved in a `.c` file |
| Compiler | Translates source code into machine code |
| Executable | The file the computer can run |
| Error | A mistake that stops compilation |

Flow: `hello.c` -> compiler -> `hello` -> run -> output

## Parts of a program
| Code | Purpose |
|------|---------|
| `#include <stdio.h>` | Brings in the declaration of `printf` |
| `int main(void)` | The program starts here |
| `{ }` | Marks the body of the function |
| `printf("...");` | Prints text on the screen |
| `\n` | Moves to a new line |
| `;` | Ends a statement |
| `return 0;` | Reports that the program finished successfully |

## How to run
```bash
gcc -Wall -Wextra hello.c -o hello
./hello
```

## Programs
- `hello.c`
- `about_me.c`
