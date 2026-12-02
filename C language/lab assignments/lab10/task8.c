#include <stdio.h>

int getToken()
{
    static int token = 0;
    return token += 1;
}

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        int a = getToken();
        printf("patient %d -> Token no. %d\n", a, a);
    }
}