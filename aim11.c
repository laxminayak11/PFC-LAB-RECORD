#include <stdio.h>

/* Function to swap values using pass by reference */
void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y);   // function call (address passed)

    printf("After swapping: x = %d, y = %d", x, y);

    return 0;
}
