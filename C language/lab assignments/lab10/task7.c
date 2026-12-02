#include <stdio.h>

float total = 0;
void deposit(float n)
{
    total += n;
}

void showTotal()
{
    printf("%.2f", total);
}

int main()
{
    deposit(5000.0);
    deposit(2500.0);
    deposit(1000.0);

    showTotal();
}