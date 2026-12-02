#include <stdio.h>

int totalCalories(int n)
{
    if (n == 0)
        return 0;
    return (n * 5 + totalCalories(n - 1));
}
int main()
{
    printf("%d", totalCalories(5));
}