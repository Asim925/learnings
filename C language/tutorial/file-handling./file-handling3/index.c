#include <stdio.h>

typedef struct
{
    int hour;
    int min;
} Time;

typedef struct
{
    char plate[9];
    Time timeIn;
    Time timeOut;

} Vehicle;

int main()
{
    Vehicle arr[3];
    FILE *fp = fopen("vehicles.txt", "r");
}