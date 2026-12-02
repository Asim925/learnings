#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int id;
    char name[30];
    float salary;
} Employee;

int main()
{
    int n, i;
    printf("enter the number of employees: ");
    scanf("%d", &n);

    Employee *arr = malloc(n * sizeof(Employee));
    if (arr == NULL)
        return 1;

    for (i = 0; i < n; i++)
    {
        printf("\nenter id, name, salary of the employee %d: ", i + 1);
        scanf("%d", &arr[i].id);
        scanf("%s", arr[i].name);
        scanf("%f", &arr[i].salary);
    }

    float total = 0, max = 0;
    int maxI;
    for (i = 0; i < n; i++)
    {
        printf("%d. %s. %.2f\n", arr[i].id, arr[i].name, arr[i].salary);
        total += arr[i].salary;
        if (max < arr[i].salary)
        {
            maxI = i;
            max = arr[i].salary;
        }
    }

    printf("\nMax: %.2f (%s)\n", arr[maxI].salary, arr[maxI].name);
    printf("total: %.2f\n", total);

    free(arr);
    arr = NULL;
    return 0;
}