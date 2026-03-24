// Build and test the full arena. Then write a program that:
//
// Creates an arena of 4KB
// Allocates 10 integers from it
// Allocates 5 Person structs from it
// Prints everything
// Prints how many bytes were used
// Resets arena
// Allocates 10 more integers (reusing same memory)
// Prints used bytes again — should be same as first time

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char *base;
    size_t used;
    size_t cap;
} Arena;

Arena arena_create(size_t cap) {
    Arena a;

    a.base = malloc(cap);
    a.used = 0;
    a.cap = cap;

    return a;
}

void *arena_alloc(Arena *a, size_t size) {
    if (a->used + size > a->cap) {
        return NULL;
    }

    void *ptr = a->base + a->used;
    a->used += size;

    return ptr;
}

void arena_reset(Arena *a) { a->used = 0; }

void arena_free(Arena *a) {
    free(a->base);
    a->base = NULL;
    a->used = 0;
    a->cap = 0;
}

typedef struct {
    int id;
    char grade;
} Person;

int main() {
    Arena a = arena_create(4 * 1024);

    int *nums = arena_alloc(&a, 10 * sizeof(int));
    for (int i = 0; i < 10; i++) {
        nums[i] = i * 10;
    }

    Person *people = arena_alloc(&a, 5 * sizeof(Person));
    for (int i = 0; i < 5; i++) {
        people[i].id = i + 1;
        people[i].grade = 'A' + i;
    }

    printf("Integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    printf("People:\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d, Grade: %c\n", people[i].id, people[i].grade);
    }

    size_t first_used = a.used;
    printf("Bytes used: %zu\n", first_used);

    arena_reset(&a);

    int *nums2 = arena_alloc(&a, 10 * sizeof(int));
    for (int i = 0; i < 10; i++) {
        nums2[i] = i * 10;
    }

    printf("After reset:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", nums2[i]);
    }
    printf("\n");

    printf("Bytes used after reset: %zu\n", a.used);

    if(a.used == first_used - (5 * sizeof(Person))){
        printf("Memory reused correctly\n");
    }

    arena_free(&a);

    return 0;
}
