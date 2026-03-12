#include <stdio.h>
// Factorial of a Number Using a Loop
// Md Mohon Sarker, 42250303022, ECSE, 16/11/2025
int main() {

    int n, i;
    int fact = 1;
    
    scanf("%d", &n);

    for(i=1; i<=n; i++){
        fact = fact * i;
    }
    printf("Enter a number: %d\n", n);
    printf("Factorial of %d = %d", n, fact);
    return 0;
}

