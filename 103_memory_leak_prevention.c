/*
 * Program Title: Memory Leak Prevention Principles
 * Description: Illustrates tracking allocations and proper teardown to avoid leaks.
 * Concepts Covered: Memory leaks, allocation tracking, defensive coding
 * Compilation Command: gcc -o 103_memory_leak_prevention 103_memory_leak_prevention.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char *name;
} Resource;

Resource* create_resource(int id, const char *name) {
    Resource *r = (Resource*)malloc(sizeof(Resource));
    if (!r) return NULL;
    r->id = id;
    r->name = (char*)malloc(64);
    if (!r->name) {
        free(r);
        return NULL;
    }
    snprintf(r->name, 64, "%s", name);
    return r;
}

void destroy_resource(Resource **r) {
    if (r && *r) {
        free((*r)->name);
        free(*r);
        *r = NULL;
    }
}

int main(void) {
    Resource *res = create_resource(1, "DatabaseConnection");
    if (res) {
        printf("Resource created: #%d (%s)\n", res->id, res->name);
        destroy_resource(&res);
        printf("Resource cleanly freed and pointer nulled: %p\n", (void*)res);
    }
    return 0;
}
