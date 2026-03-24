#include <stdint.h>
#include <stdio.h>

#define SWAP(x, y)                                                             \
    do {                                                                       \
        int t = (x);                                                           \
        (x) = (y);                                                             \
        (y) = t;                                                               \
    } while (0)

void BubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 1; j < n - i; j++) {
            if (arr[j] < arr[j - 1]) {
                SWAP(arr[j], arr[j - 1]);
            }
        }
    }
}

int main() {
    int arr[100];
    int counter = 100;
    for (int i = 0; i < 100; i++) {
        arr[i] = counter;
        counter--;
    }
    BubbleSort(arr, 100);
    for (int i = 0; i < 100; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int8_t n = 129;
    printf("%d\n", n);
    return 0;
}
