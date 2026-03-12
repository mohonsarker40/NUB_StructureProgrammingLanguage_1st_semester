#include <stdio.h>
//Prime number from array
// Md Mohon Sarker, 42250303022, ECSE, 19/11/2025
int main()
{
    int n, i;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d numbers: ", n);
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Prime numbers: ");

    for(i = 0; i < n; i++){
        int num = arr[i];
        int isPrime = 1;

        if(num < 2) {
            continue;
        }

        for(int d = 2; d * d <= num; d++){
            if(num % d == 0){
                isPrime = 0;
                break;
            }
        }

        if(isPrime == 1){
            printf("%d ", num);
        }
    }

    printf("\n");

    return 0;
}
