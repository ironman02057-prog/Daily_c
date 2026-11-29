/*
 * Program Title: Prime Number Validator
 * Description: Checks whether a number is prime using square root optimization.
 * Concepts Covered: Primality test, loop optimization, break statement
 * Compilation Command: gcc -o 046_prime_number_check 046_prime_number_check.c
 */

#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int num = 97;
    bool is_prime = true;

    if (num <= 1) {
        is_prime = false;
    } else {
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                is_prime = false;
                break;
            }
        }
    }

    printf("%d is %s\n", num, is_prime ? "Prime" : "Not Prime");
    return 0;
}
