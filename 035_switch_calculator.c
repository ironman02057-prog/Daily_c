/*
 * Program Title: Simple Calculator using Switch Case
 * Description: Executes basic arithmetic (+, -, *, /) using switch-case dispatch.
 * Concepts Covered: switch-case, break statement, operator dispatch
 * Compilation Command: gcc -o 035_switch_calculator 035_switch_calculator.c
 */

#include <stdio.h>

int main(void) {
    char op = '*';
    double num1 = 12.5, num2 = 4.0;
    double result = 0.0;

    switch (op) {
        case '+': result = num1 + num2; break;
        case '-': result = num1 - num2; break;
        case '*': result = num1 * num2; break;
        case '/':
            if (num2 != 0.0) result = num1 / num2;
            else { printf("Error: Division by zero\n"); return 1; }
            break;
        default:
            printf("Error: Unsupported operator\n");
            return 1;
    }

    printf("%.2lf %c %.2lf = %.2lf\n", num1, op, num2, result);
    return 0;
}
