#include <stdio.h>

typedef struct
{
    char name[20];
    int age;
    struct Date
    {
        int y;
        int m;
        int d;
    } date;
} Patient;

int main()
{
    Patient arr[2];
    for (int i = 0; i < 2; i++)
    {
        printf("Enter name and age: ");
        scanf("%s", arr[i].name);
        scanf(" %d", &arr[i].age);

        printf("Enter date dd mm yyyy: ");
        scanf("%d %d %d", &arr[i].date.d, &arr[i].date.m, &arr[i].date.y);
    }

    for (int i = 0; i < 2; i++)
    {
        printf("%s, age %d, admittied: %02d %02d %d\n", arr[i].name, arr[i].age, arr[i].date.d, arr[i].date.m, arr[i].date.y);
    }
}