#include <stdio.h>
//Even and Odd number find from array
// Md Mohon Sarker, 42250303022, ECSE, 19/11/2025
int main()
{
    int n;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d numbers: ", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int even = 0, odd = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] % 2 == 0){
            even++;
        } else {
            odd++;
        }
    }

    printf("Even numbers: %d\n", even);
    printf("Odd numbers: %d\n", odd);

    return 0;
}

