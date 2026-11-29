/*
 * Program Title: Student Grade Classifier
 * Description: Classifies marks into academic letter grades using else-if ladder.
 * Concepts Covered: else-if ladder, range checks, grading system
 * Compilation Command: gcc -o 034_grade_calculator 034_grade_calculator.c
 */

#include <stdio.h>

int main(void) {
    int marks = 85;
    char grade;

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else grade = 'F';

    printf("Marks: %d -> Grade: %c\n", marks, grade);
    return 0;
}
