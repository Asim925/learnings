#include <stdio.h>
#include <string.h>

void printLetters(int n, char c)
{
    if (n == 0)
        return;

    printf("%c", c);
    printLetters(n - 1, c);
}

void getString(char s[], int len, int count)
{
    if (count >= len)
        return;

    printLetters(s[count] - '0', s[count + 1]);
    getString(s, len, count += 2);
}

int main()
{
    char s[20] = "2a3b";
    getString(s, strlen(s), 0);
}