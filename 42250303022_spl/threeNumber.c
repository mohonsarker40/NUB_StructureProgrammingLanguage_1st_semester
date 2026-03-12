#include <stdio.h>
// Bigger number from 3 numbers
// Md Mohon Sarker, 42250303022, ECSE, 16/11/2025
int main (){
	int x, y, z;
	scanf("%d%d%d", &x, &y, &z);
	printf("Enter three numbers: %d%d%d\n", x, y, z);
	if(x>y){
		if (x > z){
            printf("The greatest number is: %d\n", x);
		}
        else{
            printf("The greatest number is: %d\n", z);
        }
	} else {
        if (y > z){
            printf("The greatest number is: %d\n", y);
        }
        else{
            printf("The greatest number is: %d\n", z);
        }
    }
}
