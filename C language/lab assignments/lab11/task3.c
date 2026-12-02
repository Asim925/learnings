#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i;
    printf("enter no. of donations: ");
    scanf("%d", &n);

    int *arr = calloc(n, sizeof(int));
    if (arr == NULL)
        return 1;

    printf("Enter %d donations: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("enter additional number of donations: ");
    scanf("%d", &extra);

    if (extra < 0)
        return 1;

    int *copy = realloc(arr, (n + extra) * sizeof(int));
    if (copy == NULL)
        return 1;

    arr = copy;

    printf("enter %d more donations: ", extra);

    for (i = n; i < n + extra; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("ALl donations: ");

    for (i = 0; i < n + extra; i++)
        printf("%d ", arr[i]);

    free(arr);
    arr = NULL;
    return 0;
}