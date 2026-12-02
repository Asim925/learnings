#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("enter the number of students : ");
    scanf("%d", &n);

    int *arr = malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("sahi se number enter krna tha ajeeb !!, ab return pakar");
        return 1;
    }

    printf("enter the marks of each student : ");

    int min = 9999, max = 0, total = 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d", (arr + i));
        if (max < *(arr + i))
            max = *(arr + i);
        if (min > *(arr + i))
            min = *(arr + i);
        total += *(arr + i);
    }

    printf("min: %d\n", min);
    printf("max: %d\n", max);
    printf("avg: %.2f\n", total / (float)n);

    free(arr);
    arr = NULL;
}