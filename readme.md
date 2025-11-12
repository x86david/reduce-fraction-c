# Euclidean GCD Program

This is a simple C program that calculates the Greatest Common Divisor (GCD) of two integers using the Euclidean algorithm. It also reduces the fraction formed by those integers.

## Compilation

Use gcc to compile:

    gcc -o program main.c

I use C/C++ Microsoft Extension Pack for VSCode which includes CMake Tools, which integrates with the debugger in the bottom-left of the editor.

## Usage

Run the program with two integer arguments:

    ./program <int> <int>

Example:

    ./program 48 18

Output:

    The GCD is:6
    48 / 18    =    8 / 3

## Notes

- If fewer than two integers are provided, the program prints usage instructions and exits.
- Input arguments are converted to integers using atoi.
- The program prints both the GCD and the reduced fraction.
