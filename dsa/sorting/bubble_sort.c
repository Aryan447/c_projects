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
    int arr[100000];
    int counter = 100000;
    for (int i = 0; i < 100000; i++) {
        arr[i] = counter;
        counter--;
    }
    BubbleSort(arr, 100000);
    for (int i = 0; i < 100000; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("size of arr is: %zu KB\n", sizeof(arr) / 1024);
    return 0;
}
