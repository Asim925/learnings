#include <stdio.h>

void reverse(long n)
{
    if (n == 0)
        return;
    printf("%ld", n % 10);
    reverse(n / 10);
}

int main()
{
    long n;
    scanf("%ld", &n);

    reverse(n);
    return 0;
}