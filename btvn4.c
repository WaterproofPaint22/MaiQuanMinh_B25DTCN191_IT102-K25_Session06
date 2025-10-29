#include <stdio.h>
int main() {
    int n,i;
    do {
        printf("Input a positive integer from 1 to 10: ");
        scanf("%d", &n);
        if (n < 1 || n > 10) {
            printf("Invalid number.\n");
        }
    } while (n < 1 || n > 10);
    printf("Multiplication table of %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
