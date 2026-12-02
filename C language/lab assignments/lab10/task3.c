#include <stdio.h>
typedef struct
{
    int id;
    char title[20];
    int price;

} Book;

int main()
{
    Book arr[3];

    int maxIndex = 0;
    int max = 0;
    for (int i = 0; i < 3; i++)
    {
        printf("enter the id title and price of book %d\n", i + 1);
        scanf("%d", &arr[i].id);
        scanf(" %19[^\n]", arr[i].title);
        scanf("%d", &arr[i].price);

        if (arr[i].price > max)
        {
            maxIndex = i;
            max = arr[i].price;
        }
    }

    for (int i = 0; i < 3; i++)
    {
        printf("%d || %s || %d\n", arr[i].id, arr[i].title, arr[i].price);
    }

    printf("the book with the highest price is %s with price %d\n", arr[maxIndex].title, arr[maxIndex].price);

    return 0;
}