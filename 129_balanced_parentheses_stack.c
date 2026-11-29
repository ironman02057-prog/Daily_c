/*
 * Program Title: Balanced Parentheses Checker Using Stack
 * Description: Validates matched brackets (), [], {} using a character stack.
 * Concepts Covered: Stack application, bracket matching, string validation
 * Compilation Command: gcc -o 129_balanced_parentheses_stack 129_balanced_parentheses_stack.c
 */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool is_balanced(const char *expr) {
    char stack[100];
    int top = -1;

    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (top == -1) return false;
            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                return false;
            }
        }
    }
    return top == -1;
}

int main(void) {
    const char *e1 = "{[()]}";
    const char *e2 = "{[(])}";

    printf("%s is balanced: %s\n", e1, is_balanced(e1) ? "YES" : "NO");
    printf("%s is balanced: %s\n", e2, is_balanced(e2) ? "YES" : "NO");
    return 0;
}
