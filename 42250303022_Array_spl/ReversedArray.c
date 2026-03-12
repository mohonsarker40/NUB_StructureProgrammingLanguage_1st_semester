#include <stdio.h>
//array reverse
// Md Mohon Sarker, 42250303022, ECSE, 19/11/2025
int main()
{
    int size;

    printf("Enter how many numbers: ");
    scanf("%d", &size);

    int numbers[size];

    printf("Enter %d numbers: ", size);
    for(int i = 0; i < size; i++){
        scanf("%d", &numbers[i]);
    }

    printf("Reversed array: ");
    for(int i = size - 1; i >= 0; i--){
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}

