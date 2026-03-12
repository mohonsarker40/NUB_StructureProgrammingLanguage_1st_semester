#include <stdio.h>
// Multiplication
// Md Mohon Sarker, 42250303022, ECSE, 16/11/2025
int main() {
    int num;

    printf("Enter a number: \n");
    scanf("%d", &num);

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}

