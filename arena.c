#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *base;
    size_t used;
    size_t cap;
} Arena;

Arena create_arena(size_t cap) {
    Arena a;
    a.base = malloc(cap);
    a.used = 0;
    a.cap = cap;

    return a;
}

void *alloc_arena(Arena *a, size_t size) {
    if (a->used * size > a->cap) {
        return NULL;
    }
    void *ptr = a->base + a->used;
    a->used += size;
    return ptr;
}

void free_arena(Arena *a) { a->used = 0; }

typedef struct {
    char name[50];
    int age;
} Person;

int main() {
    Arena a = create_arena(1024 * 1024);

    Person *p1 = alloc_arena(&a, sizeof(Person));
    Person *p2 = alloc_arena(&a, sizeof(Person));

    strcpy(p1->name, "Aryan");
    p1->age = 22;

    strcpy(p2->name, "John");
    p2->age = 44;

    printf("%s %d\n", p1->name, p1->age);
    printf("%s %d\n", p2->name, p2->age);

    free_arena(&a);
    return 0;
}
