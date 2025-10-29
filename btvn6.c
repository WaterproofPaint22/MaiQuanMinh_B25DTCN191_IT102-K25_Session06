#include <stdio.h>
int main() {
    float a, b;
    int choice;
    printf("Input first number: ");
    scanf("%f", &a);
    printf("Input second number: ");
    scanf("%f", &b);
    do {
        printf("MENU:\n");
        printf("1. Sum of 2 numbers\n");
        printf("2. Sign of 2 numbers\n");
        printf("3. Product of 2 numbers\n");
        printf("4. Lance of 2 numbers\n");
        printf("5. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);        
        switch (choice) {
            case 1:
                printf("Sum = %.2f\n", a + b);
                break;
            case 2:
                printf("Difference = %.2f\n", a - b);
                break;
            case 3:
                printf("Product = %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("Quotient = %f\n", a / b);
                else
                    printf("Invalid.\n");
                break;
            case 5:
                printf("Bye!\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);
    return 0;
}
