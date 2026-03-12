#include <stdio.h>
//Reverse and check Palindrome or not
// Md Mohon Sarker, 42250303022, ECSE, 16/11/2025
int main() {
    int number, originalNum, remainder, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        number = number / 10;
    }

    printf("Reversed number: %d\n", reversed);

    if (originalNum == reversed) {
        printf("It is a palindrome.\n");
    } else {
        printf("It is not a palindrome.\n");
    }

    return 0;
}
