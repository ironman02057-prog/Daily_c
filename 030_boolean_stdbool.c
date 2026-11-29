/*
 * Program Title: Boolean Types in C99
 * Description: Uses stdbool.h for boolean flags and conditional toggles.
 * Concepts Covered: stdbool.h, bool, true, false
 * Compilation Command: gcc -o 030_boolean_stdbool 030_boolean_stdbool.c
 */

#include <stdio.h>
#include <stdbool.h>

int main(void) {
    bool is_logged_in = true;
    bool has_admin_rights = false;

    printf("is_logged_in: %d\n", is_logged_in);
    printf("has_admin_rights: %d\n", has_admin_rights);

    if (is_logged_in && !has_admin_rights) {
        printf("Standard user session active.\n");
    }
    return 0;
}
