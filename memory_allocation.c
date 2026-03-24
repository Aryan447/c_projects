#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p = malloc(sizeof(int));

    if (p == NULL) {
        printf("allocation failed");
        return 1;
    }
    *p = 42;
    printf("%d\n", *p);

    free(p);
    p = NULL;
    return 0;
}
