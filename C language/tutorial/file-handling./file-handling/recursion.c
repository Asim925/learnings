// #include <stdio.h>

// int digitSum(int n)
// {
//     if (n < 10)
//         return n;
//     return (n % 10) + digitSum(n / 10); //.   5+  + 2+1
// }

// int digitalRoot(int n)
// {
//     if (n < 10)
//     {
//         printf("%d", n);
//         return n;
//     }

//     printf("%d-->", n);
//     int ans = digitSum(n);
//     return digitalRoot(ans);
// }

// int main()
// {
//     int final = digitalRoot(125);
//     printf("\nfinal : %d\n", final);
// }

#include <stdio.h>
int isPalindrome(char arr[20], int len, int start, int end)
{
    if (start >= end)
        return 1;

    if (arr[start] != arr[end])
        return 0;

    return isPalindrome(arr, len, start + 1, end - 1);
}

int main()
{
    int ans = isPalindrome("abba", 4, 0, 3);
    printf("%d", ans);
}
