#include <stdio.h>

typedef struct
{
    int id;
    int marks;
} Result;

int main()
{

    int n, i;
    printf("students: ");
    scanf("%d", &n);
    Result arr[n];
    FILE *fp = fopen("marks.txt", "r");

    if (fp == NULL)
        return (1);

    for (i = 0; i < n; i++)
    {
        fscanf(fp, "%d %d", &arr[i].id, &arr[i].marks);
    }

    int total = 0, max = 0, min = 9999, maxI = 0, minI = 0;
    for (i = 0; i < n; i++)
    {
        int current = arr[i].marks;
        total += current;
        if (max < current)
        {
            max = current;
            maxI = i;
        }
        if (min > current)
        {
            min = current;
            minI = i;
        }
    }
    float avg = total / (float)n;

    printf("\nTotal: %d\n", total);
    printf("highest marks:%d (id: %d)\n", max, maxI + 1);
    printf("lowest marks:%d (id: %d)\n", min, minI + 1);

    fclose(fp);

    fp = fopen("average+.txt", "w");

    for (i = 0; i < n; i++)
    {
        if (arr[i].marks > avg)
            fprintf(fp, "%d %d\n", arr[i].id, arr[i].marks);
    }

    fclose(fp);

    return 0;
}