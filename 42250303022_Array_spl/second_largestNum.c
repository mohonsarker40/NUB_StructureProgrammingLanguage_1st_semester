#include <stdio.h>
//second largest number from array
// Md Mohon Sarker, 42250303022, ECSE, 19/11/2025
int main() 
{
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];


    printf("Enter elements: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0];
    int max2 = arr[0];

    for(i = 1; i < n; i++){
        if(arr[i] > max1){
            max1 = arr[i];
        }
    }

    int found = 0;

    for(i = 0; i < n; i++){
        if(arr[i] != max1){
            if(found == 0 || arr[i] > max2){
                max2 = arr[i];
                found = 1;
            }
        }
    }

    if(found == 0){
        printf("Second largest not found.\n");
    } else {
        printf("Second largest element is: %d\n", max2);
    }

    return 0;
}

