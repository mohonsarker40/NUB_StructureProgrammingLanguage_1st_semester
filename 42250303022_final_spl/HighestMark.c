
#include <stdio.h>
// Mohon Sarker, 42250303022, 1E, 01-01-2026
// Highest Mark
struct Student {
    char name[50];
    int marks;
};

int main() {
    int n;
    printf("Enter Student Numbers: ");
    scanf("%d", &n);

    struct Student std[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter Student %d\n", i + 1);

        printf("Name: ");
        scanf("%s", std[i].name);

        printf("Marks: ");
        scanf("%d", &std[i].marks);
    }

    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (std[i].marks > std[maxIndex].marks) {
            maxIndex = i;
        }
    }
    printf("\nStudent with Highest marks:\n");
    printf("Name: %s\n", std[maxIndex].name);
    printf("Marks: %d\n", std[maxIndex].marks);

    return 0;
}
