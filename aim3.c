#include <stdio.h>

int main(){
// Step 1: Declare variables
int intvar, temp;
float floatvar;
char charvar;
double doublevar;

// Step 2: Put values using scanf
printf("Enter an integer: ");
scanf("%d", &intvar);

printf("Enter a float: ");
scanf("%f", &floatvar);

printf("Enter a character: ");
scanf(" %c", &charvar); // Note the space before %c to handle newline issues

printf("Enter a double: ");
scanf("%lf", &doublevar);

// Step 3: Print values using printf
printf("\nYou entered:\n");
printf("Integer: %d\n", intvar);
printf("Float: %.2f\n", floatvar);
printf("Character: %c\n", charvar);
printf("Double: %.4lf\n", doublevar);

// Step 4: Swap two numbers (example: swapping intvar and temp)
printf("\nEnter another integer to swap with the first: ");
scanf("%d", &temp);

printf("\nBefore swapping: intvar = %d, temp = %d\n", intvar, temp);

// Swapping logic
intvar = intvar + temp;
temp = intvar - temp;
intvar = intvar - temp;

printf("After swapping: intvar = %d, temp = %d\n", intvar, temp);

return 0;
}