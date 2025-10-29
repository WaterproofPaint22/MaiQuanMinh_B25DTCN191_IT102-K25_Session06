#include <stdio.h>
int main(){
    int N, i, result = 0;
    printf("Input a positive integer N: ");
    scanf("%d", &N);
    if (N <= 0){
        printf ("Invalid number.");
        return 1;
    }
    if (N > 0) {
        for (i = 1; i <= N; i++){
            result = result + i;
        }
        printf("The sum of the numbers from 1 to %d is: %d", N, result);
    }
    return 0;
}
