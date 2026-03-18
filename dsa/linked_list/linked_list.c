#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int main() {
    Node *n1 = malloc(sizeof(Node));
    Node *n2 = malloc(sizeof(Node));

    n1->value = 10;
    n1->next = n2;

    n2->value = 20;
    n2->next = NULL;

    Node *curr = n1;

    while (curr != NULL) {
        printf("%d\n", curr->value);
        curr = curr->next;
    }

    free(n1);
    free(n2);
    return 0;
}
