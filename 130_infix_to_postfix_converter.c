/*
 * Program Title: Infix to Postfix Expression Converter
 * Description: Converts standard infix arithmetic expression to Reverse Polish Notation (RPN).
 * Concepts Covered: Shunting-yard algorithm, operator precedence, stack application
 * Compilation Command: gcc -o 130_infix_to_postfix_converter 130_infix_to_postfix_converter.c
 */

#include <stdio.h>
#include <ctype.h>

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}

void infix_to_postfix(const char *infix, char *postfix) {
    char stack[100];
    int top = -1, k = 0;

    for (int i = 0; infix[i]; i++) {
        char c = infix[i];
        if (isalnum(c)) {
            postfix[k++] = c;
        } else if (c == '(') {
            stack[++top] = '(';
        } else if (c == ')') {
            while (top != -1 && stack[top] != '(') postfix[k++] = stack[top--];
            if (top != -1) top--;
        } else {
            while (top != -1 && prec(stack[top]) >= prec(c)) {
                postfix[k++] = stack[top--];
            }
            stack[++top] = c;
        }
    }
    while (top != -1) postfix[k++] = stack[top--];
    postfix[k] = '\0';
}

int main(void) {
    char infix[] = "a+b*(c^d-e)";
    char postfix[100];
    infix_to_postfix(infix, postfix);
    printf("Infix:   %s\nPostfix: %s\n", infix, postfix);
    return 0;
}
