#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

void insert_end(int value, Node **start) {
    Node *new_node = malloc(sizeof(Node));
    new_node->value = value;
    new_node->next = NULL;

    if (*start == NULL) {
        *start = new_node;
        return;
    }

    Node *curr = *start;

    while (curr->next != NULL) {
        curr = curr->next;
    }

    curr->next = new_node;
}

int main() {
    Node *n1 = malloc(sizeof(Node));
    Node *n2 = malloc(sizeof(Node));

    n1->value = 10;
    n1->next = n2;

    n2->value = 20;
    n2->next = NULL;

    Node *curr = n1;

    insert_end(30, &n1);

    while (curr != NULL) {
        Node *temp = curr;
        printf("%d\n", curr->value);
        curr = curr->next;
        free(temp);
    }
    return 0;
}
