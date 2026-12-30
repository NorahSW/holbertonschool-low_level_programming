# Simple Calculator

Interactive terminal calculator written in C (gnu89) using scanf.

## Compile
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 calculator.c -o calculator

## Run
./calculator

## Supported Operations
- 1) Add
- 2) Subtract
- 3) Multiply
- 4) Divide
- 0) Quit

## Numeric Behavior
- Menu choices are read as integers using scanf.
- Arithmetic rules are added progressively across tasks.

## Known Limitations
- Non-numeric input validation is out of scope for mandatory tasks and may cause unexpected loops.
