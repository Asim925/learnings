#include <stdio.h>

typedef struct
{
    int id;
    char name[20];
    float salary;
} Employee;

int main()
{
    Employee arr[3];
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter ID, Name, Salary: ");
        scanf("%d %s %f", &arr[i].id, arr[i].name, &arr[i].salary);

        arr[i].salary < 50000.0 ? arr[i].salary *= 1.1 : arr[i].salary;
    }

    printf("\n--- Updated Salaries ---\n");

    for (int i = 0; i < 3; i++)
    {
        printf("%d %s %.1f\n", arr[i].id, arr[i].name, arr[i].salary);
    }

    return 0;
}