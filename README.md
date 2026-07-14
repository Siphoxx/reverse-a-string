# String Reversal in C

This project demonstrates the fundamental concept of string manipulation and memory management in C by manually reversing a character array.

## Overview
The program initializes a character array with the string "Hello", displays it, and then uses manual index assignment to reverse the characters to "olleh". 

## How it Works
1. **Memory Allocation**: The array `greet` is declared with a size of 6 bytes to accommodate the 5 letters of "Hello" plus the mandatory null terminator.
2. **Manual Assignment**: Each index of the array is manually reassigned to rearrange the characters in reverse order.
3. **Null Termination**: The null terminator (`'\0'`) is placed at `greet[5]` to ensure the `printf` function correctly identifies the end of the string.

## Compilation and Execution
To run this program, ensure you have a C compiler (like `gcc`) installed. Follow these steps in your terminal:

### 1. Compile the code
Bash
gcc stringreverse.c -o stringreverse

2. Run the executable
Bash
./stringreverse
