 /* Lecture 1-2: First program, structure and compilation flow
   Compile: gcc L01-02_hello.c -o hello    Run: ./hello
   Flow: source (.c) -> preprocessor -> compiler -> assembler -> linker -> executable */
#include <stdio.h>      /* preprocessor directive: adds printf() declaration */

int main(void)          /* program execution starts here */
{
    printf("Hello, World!\n");
    return 0;           /* 0 means program ended successfully */
}
