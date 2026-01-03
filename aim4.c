#include <stdio.h>

int main() {
    int choice;

    printf("\n----- MENU -----\n");
    printf("1. Check Odd or Even\n");
    printf("2. Maximum of Three Numbers (Nested if)\n");
    printf("3. Maximum of Two Numbers (Ternary Operator)\n");
    printf("4. Calculator using Switch Case\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1: {
            int num;
            printf("Enter a number: ");
            scanf("%d", &num);

            if (num % 2 == 0)
                printf("%d is Even", num);
            else
                printf("%d is Odd", num);
            break;
        }

        case 2: {
            int a, b, c;
            printf("Enter three numbers: ");
            scanf("%d %d %d", &a, &b, &c);

            if (a > b) {
                if (a > c)
                    printf("Maximum number is %d", a);
                else
                    printf("Maximum number is %d", c);
            } else {
                if (b > c)
                    printf("Maximum number is %d", b);
                else
                    printf("Maximum number is %d", c);
            }
            break;
        }

        case 3: {
            int x, y, max;
            printf("Enter two numbers: ");
            scanf("%d %d", &x, &y);

            max = (x > y) ? x : y;
            printf("Maximum number is %d", max);
            break;
        }

        case 4: {
            int op;
            float n1, n2;

            printf("\nCalculator Menu\n");
            printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
            printf("Enter operation: ");
            scanf("%d", &op);

            printf("Enter two numbers: ");
            scanf("%f %f", &n1, &n2);

            switch (op) {
                case 1:
                    printf("Result = %.2f", n1 + n2);
                    break;
                case 2:
                    printf("Result = %.2f", n1 - n2);
                    break;
                case 3:
                    printf("Result = %.2f", n1 * n2);
                    break;
                case 4:
                    if (n2 != 0)
                        printf("Result = %.2f", n1 / n2);
                    else
                        printf("Division by zero not allowed");
                    break;
                default:
                    printf("Invalid operation");
            }
            break;
        }

        default:
            printf("Invalid choice");
    }

    return 0;
}
