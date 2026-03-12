#include <stdio.h>
// Mohon Sarker, 42250303022, 1E, 01-01-2026
// Multiple Employee using Structure

struct Employee {
    int id;
    char name[50];
    int salary;
};

int main() {
    int n;
    printf("Enter employee numbers: ");
    scanf("%d", &n);

    struct Employee emp[n];
    for (int i = 0; i < n; i++) {
        printf("\nEnter employee %d Id: ", i + 1);
        scanf("%d", &emp[i].id);

        printf("Enter employee %d name: ", i + 1);
        scanf("%s", emp[i].name);

        printf("Enter employee %d salary: ", i + 1);
        scanf("%d", &emp[i].salary);
    }

    printf("\nAll Employees:\n");
    for (int i = 0; i < n; i++) {
        printf("Id: %d Name: %s Salary: %d\n",
               emp[i].id, emp[i].name, emp[i].salary);
    }

    return 0;
}
