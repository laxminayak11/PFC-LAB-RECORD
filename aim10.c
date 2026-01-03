#include <stdio.h>

/* Function to check prime number */
int isPrime(int n) {
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

/* Function to find factorial */
long long factorial(int n) {
    long long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    /* Prime number check */
    if (isPrime(num))
        printf("%d is a Prime number\n", num);
    else
        printf("%d is Not a Prime number\n", num);

    /* Factorial */
    if (num >= 0)
        printf("Factorial of %d is %lld", num, factorial(num));
    else
        printf("Factorial not defined for negative numbers");

    return 0;
}
