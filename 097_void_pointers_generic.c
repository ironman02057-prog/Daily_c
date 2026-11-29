/*
 * Program Title: Generic Printing with Void Pointers
 * Description: Uses void* and type tags to implement generic data handling.
 * Concepts Covered: void*, generic pointers, explicit type casting
 * Compilation Command: gcc -o 097_void_pointers_generic 097_void_pointers_generic.c
 */

#include <stdio.h>

enum DataType { TYPE_INT, TYPE_FLOAT, TYPE_CHAR };

void print_generic(const void *data, enum DataType type) {
    switch (type) {
        case TYPE_INT:
            printf("Integer: %d\n", *(const int*)data);
            break;
        case TYPE_FLOAT:
            printf("Float: %.2f\n", *(const float*)data);
            break;
        case TYPE_CHAR:
            printf("Char: '%c'\n", *(const char*)data);
            break;
    }
}

int main(void) {
    int i = 42;
    float f = 3.14f;
    char c = 'Z';

    print_generic(&i, TYPE_INT);
    print_generic(&f, TYPE_FLOAT);
    print_generic(&c, TYPE_CHAR);
    return 0;
}
