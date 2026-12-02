#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i;
    printf("enter no. of songs: ");
    scanf("%d", &n);

    int *arr = malloc(n * sizeof(int));
    if (arr == NULL)
        return 1;
    printf("enter the %d durations: ", n);

    int total = 0;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    printf("total %d minutes.\n", total);

    printf("how much you want to remove: ");
    scanf("%d", &extra);

    int *test = realloc(arr, (n - extra) * sizeof(int));

    if (test == NULL)
    {
        printf("\nyou wanna remove alottt.. sad i cant !!");
        return 1;
    }

    total = 0;
    arr = test;

    printf("after removing : ");
    for (i = 0; i < n - extra; i++)
    {
        printf("%d ", arr[i]);
        total += arr[i];
    }

    printf("\nnow the total minutes are: %d\n", total);
    free(arr);
    arr = NULL;
    printf("playlist deleted, now total minutes are zero heheheheheh !\n");
    return 0;
}