#include <assert.h>
#include <stdio.h>

int divide(int num1, int num2) {
    assert(num2 != 0);

    return num1 / num2;
}

int main() {
    int x = 200;
    int y = 2;

    printf("Result: %d\n", divide(x, y));

    y = 0;
    printf("Result: %d\n", divide(x, y));
}
