#include <stdio.h>

int main() {
    int num1, num2, sum, largest;

    // input two numbers 
    printf("Enter the first number: ");
    scanf("%d" , &num1);
    printf("Enter the second number: ");
    scanf("%d ", &num2);

    //calculate the sum 
    sum = num1 + num2;
     
    //Determine the largest number
    if (num1 > num2){
        largest = num1;
    } else {
        largest = num2;
    }
//output the results
printf("The sum of %d and %d is : %d\n", num1, num2, sum);
printf("The largest of %d and %d is: %d\n, num1, num2, largest");

return 0;

}