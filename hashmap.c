#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100

typedef struct Node {
    char *key;
    int value;
    struct Node *next;
} Node;

Node *table[SIZE] = {NULL};

unsigned int hash(const char *key) {
    unsigned int h = 0;
    while (*key)
        h = h * 31 + *key++;
    return h % SIZE;
}

void insert(const char *key, int value) {
    int idx = hash(key);

    Node *curr = table[idx];
    while (curr) {
        if (strcmp(curr->key, key) == 0) {
            curr->value = value; // update
            return;
        }
        curr = curr->next;
    }

    Node *new_node = malloc(sizeof(Node));
    new_node->key = strdup(key);
    new_node->value = value;
    new_node->next = table[idx];
    table[idx] = new_node;
}

int get(const char *key) {
    int idx = hash(key);
    Node *curr = table[idx];

    while (curr) {
        if (strcmp(curr->key, key) == 0)
            return curr->value;
        curr = curr->next;
    }
    return -1; // not found
}

void delete_key(const char *key) {
    int idx = hash(key);
    Node *curr = table[idx];
    Node *prev = NULL;

    while (curr) {
        if (strcmp(curr->key, key) == 0) {
            if (prev)
                prev->next = curr->next;
            else
                table[idx] = curr->next;

            free(curr->key);
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    }
}

void free_table() {
    for (int i = 0; i < SIZE; i++) {
        Node *curr = table[i];
        while (curr) {
            Node *temp = curr;
            curr = curr->next;
            free(temp->key);
            free(temp);
        }
        table[i] = NULL;
    }
}

int main() {
    insert("apple", 10);
    insert("banana", 20);
    insert("grape", 30);

    printf("apple: %d\n", get("apple"));
    printf("banana: %d\n", get("banana"));

    insert("apple", 99); // update
    printf("apple updated: %d\n", get("apple"));

    delete_key("banana");
    printf("banana after delete: %d\n", get("banana")); // -1

    free_table();
    return 0;
}
