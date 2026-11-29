/*
 * Program Title: Standard Input and Output Formatting
 * Description: Demonstrates formatted I/O using scanf and printf with field widths.
 * Concepts Covered: scanf, printf formatting, field width, precision
 * Compilation Command: gcc -o 010_input_output 010_input_output.c
 */

#include <stdio.h>

int main(void) {
    int id = 101;
    char grade = 'A';
    float gpa = 3.85f;

    printf("Student ID: %05d | Grade: %c | GPA: %5.2f\n", id, grade, gpa);
    return 0;
}
