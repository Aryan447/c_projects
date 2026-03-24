#include <stdio.h>

#define SWAP(a, b)                                                             \
    do {                                                                       \
        int t = (a);                                                           \
        (a) = (b);                                                             \
        (b) = t;                                                               \
    } while (0)

int main() {
    int a = 15;
    int b = 51;
    printf("Before Swap: %d %d\n", a, b);
    SWAP(a, b);
    printf("After Swap: %d %d\n", a, b);
}
