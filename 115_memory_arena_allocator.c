/*
 * Program Title: Simple Bump Arena Allocator
 * Description: Implements a fixed-buffer arena allocator for fast scratch allocations.
 * Concepts Covered: Arena allocation, memory management, offset bumping
 * Compilation Command: gcc -o 115_memory_arena_allocator 115_memory_arena_allocator.c
 */

#include <stdio.h>
#include <stddef.h>

#define ARENA_CAPACITY 1024

typedef struct {
    char buffer[ARENA_CAPACITY];
    size_t offset;
} Arena;

void arena_init(Arena *a) { a->offset = 0; }

void* arena_alloc(Arena *a, size_t size) {
    // 8-byte alignment
    size_t aligned_size = (size + 7) & ~7;
    if (a->offset + aligned_size > ARENA_CAPACITY) return NULL;
    void *ptr = &a->buffer[a->offset];
    a->offset += aligned_size;
    return ptr;
}

void arena_reset(Arena *a) { a->offset = 0; }

int main(void) {
    Arena arena;
    arena_init(&arena);

    int *arr = (int*)arena_alloc(&arena, 5 * sizeof(int));
    if (arr) {
        for (int i = 0; i < 5; i++) arr[i] = i * i;
        printf("Arena allocated 5 ints: ");
        for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
        printf("\nArena usage: %zu / %d bytes\n", arena.offset, ARENA_CAPACITY);
    }
    arena_reset(&arena);
    printf("Arena reset. Current usage: %zu bytes\n", arena.offset);
    return 0;
}
