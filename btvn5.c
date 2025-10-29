#include <stdio.h>
int main() {
    int a, b, result;
    for (a = 1; a <= 9; a = a + 1) {
        printf("Multiplication table of %d:\n", a);
    	for (b = 1; b <= 10; b = b + 1) {
    		result = a * b;
        	printf("%d x %d = %d\n", a, b, result);
        }
    }
    return 0;
}
