#include <stdio.h>

/* Function using return */
int square_return(int n) {
    return n * n;   // returns value to main
}

/* Function using printf */
void square_print(int n) {
    printf("Square using printf = %d\n", n * n);
}

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    /* Using return */
    result = square_return(num);
    printf("Square using return = %d\n", result);

    /* Using printf */
    square_print(num);

    return 0;
}
