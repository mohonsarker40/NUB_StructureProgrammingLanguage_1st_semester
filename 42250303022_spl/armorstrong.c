#include <stdio.h>
//Armstrong Number or not
// Md Mohon Sarker, 42250303022, ECSE, 16/11/2025
int main() {
    int num, oldNum, remain, result = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    oldNum = num;

    while (num != 0) {
        remain = num % 10;
        result += remain * remain * remain;
        num = num / 10; 
    }

    if (result == oldNum) {
        printf("%d is an Armstrong number.\n", oldNum);
    } else {
        printf("%d is not an Armstrong number.\n", oldNum);
    }

    return 0;
}
