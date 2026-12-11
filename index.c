// // #include <stdio.h>
// // #include <string.h>

// // void printLetters(int n, char c)
// // {
// //     if (n == 0)
// //         return;

// //     printf("%c", c);
// //     printLetters(n - 1, c);
// // }

// // void getString(char s[], int len, int count)
// // {
// //     if (count >= len)
// //         return;

// //     printLetters(s[count] - '0', s[count + 1]);
// //     getString(s, len, count += 2);
// // }

// // int main()
// // {
// //     char s[20] = "2a3b";
// //     getString(s, strlen(s), 0);
// // }

// #include <stdio.h>

// int arr[] = {1, 5, 7};
// int n = 2;
// int x = 48;

// int checkExistence(int remain, int n)
// {
//     printf("checking existence\n");
//     if (n == -1)
//     {
//         printf("remainder nahi mila\n");
//         return -1;
//     }
//     if (arr[n] == remain)
//     {
//         printf("remainder milgaya\n");
//         return n;
//     }

//     return checkExistence(remain, n - 1);
// }

// int foo(int arr[], int x, int n)
// {
//     if (n == -1)
//     {
//         printf("sad for you\n");
//         return 999;
//     }

//     if (!(x % arr[n]))
//     {
//         printf("direxct solve hogaya milgaya\n");
//         return x / arr[n];
//     }

//     int exist = checkExistence(x % arr[n], n);

//     if (exist != -1)
//     {
//         printf("exist wali cheez\n");
//         return x / arr[n - 1] + foo(arr, x % arr[exist], exist);
//     }

//     return foo(arr, x, n - 1);
// }

// int main()
// {
//     printf("%d", foo(arr, x, n));
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct
// {
//     char registration[50];
//     int vehicleType;
//     float parkingFee;
// } Vehicle;

// typedef struct
// {
//     int occupied;
//     Vehicle vehicle;
// } ParkingSlot;

// // Function prototypes
// ParkingSlot **allocateParking(int floors, int slots);

// void parkVehicle(ParkingSlot **parking, int floor, int slot, Vehicle v);

// void displayParking(ParkingSlot **parking, int floors, int slots);

// void findMostOccupiedFloor(ParkingSlot **parking, int floors, int slots);

// float calculateTotalRevenue(ParkingSlot **parking, int floors, int slots);

// void freeParking(ParkingSlot **parking, int floors);

// int main()
// {

//     int floors, slots, totalVehicles;

//     printf("Enter number of floors: ");
//     scanf("%d", &floors);

//     printf("Enter number of slots per floor: ");
//     scanf("%d", &slots);

//     if (floors <= 0 || slots <= 0)
//     {
//         printf("Invalid parking dimensions.\n");
//         return 1;
//     }

//     ParkingSlot **parking = allocateParking(floors, slots);

//     if (parking == NULL)
//     {
//         printf("Memory allocation failed.\n");
//         return 1;
//     }

//     printf("Enter total number of vehicles: ");
//     scanf("%d", &totalVehicles);

//     if (totalVehicles < 0)
//     {
//         printf("Invalid number of vehicles.\n");
//         freeParking(parking, floors);
//         return 1;
//     }

//     for (int i = 0; i < totalVehicles; i++)
//     {

//         int floor, slot;
//         Vehicle v;

//         printf("\nEnter details for vehicle %d:\n", i + 1);

//         printf("Enter floor number: ");
//         scanf("%d", &floor);

//         printf("Enter slot number: ");
//         scanf("%d", &slot);

//         printf("Enter registration number: ");
//         scanf("%49s", v.registration);

//         printf("Enter vehicle type (1-Car, 2-Bike, 3-Van): ");
//         scanf("%d", &v.vehicleType);

//         printf("Enter parking fee: ");
//         scanf("%f", &v.parkingFee);

//         if (floor < 1 || floor > floors ||
//             slot < 1 || slot > slots)
//         {

//             printf("Invalid floor or slot number.\n");
//         }
//         else if (v.vehicleType < 1 || v.vehicleType > 3 ||
//                  v.parkingFee < 0)
//         {

//             printf("Invalid vehicle information.\n");
//         }
//         else
//         {

//             parkVehicle(parking, floor - 1, slot - 1, v);
//         }
//     }

//     printf("\n----- PARKING ARRANGEMENT -----\n");

//     displayParking(parking, floors, slots);

//     printf("\n----- MOST OCCUPIED FLOOR -----\n");

//     findMostOccupiedFloor(parking, floors, slots);

//     printf("\n----- TOTAL REVENUE -----\n");

//     float revenue = calculateTotalRevenue(parking, floors, slots);

//     printf("Total parking revenue = %.2f\n", revenue);

//     freeParking(parking, floors);

//     return 0;
// }

// // Function to dynamically allocate 2D parking array

// ParkingSlot **allocateParking(int floors, int slots)
// {

//     ParkingSlot **parking;

//     parking = (ParkingSlot **)malloc(floors * sizeof(ParkingSlot *));

//     if (parking == NULL)
//     {
//         return NULL;
//     }

//     for (int i = 0; i < floors; i++)
//     {

//         parking[i] = (ParkingSlot *)malloc(slots * sizeof(ParkingSlot));

//         if (parking[i] == NULL)
//         {

//             for (int j = 0; j < i; j++)
//             {
//                 free(parking[j]);
//             }

//             free(parking);

//             return NULL;
//         }

//         for (int j = 0; j < slots; j++)
//         {

//             parking[i][j].occupied = 0;

//             strcpy(parking[i][j].vehicle.registration, "");

//             parking[i][j].vehicle.vehicleType = 0;
//             parking[i][j].vehicle.parkingFee = 0;
//         }
//     }

//     return parking;
// }

// // Function to park a vehicle

// void parkVehicle(ParkingSlot **parking, int floor, int slot, Vehicle v)
// {

//     if ((*(parking + floor))[slot].occupied == 1)
//     {

//         printf("Slot is already occupied!\n");
//     }
//     else
//     {

//         (*(parking + floor))[slot].occupied = 1;

//         (*(parking + floor))[slot].vehicle = v;

//         printf("Vehicle parked successfully!\n");
//     }
// }

// // Function to display parking arrangement

// void displayParking(ParkingSlot **parking, int floors, int slots)
// {

//     for (int i = 0; i < floors; i++)
//     {

//         printf("\nFloor %d:\n", i + 1);

//         for (int j = 0; j < slots; j++)
//         {

//             printf("Slot %d: ", j + 1);

//             if ((*(parking + i))[j].occupied == 1)
//             {

//                 printf("Registration: %s, ",
//                        (*(parking + i))[j].vehicle.registration);

//                 int type = (*(parking + i))[j].vehicle.vehicleType;

//                 if (type == 1)
//                 {
//                     printf("Type: Car, ");
//                 }
//                 else if (type == 2)
//                 {
//                     printf("Type: Bike, ");
//                 }
//                 else if (type == 3)
//                 {
//                     printf("Type: Van, ");
//                 }

//                 printf("Fee: %.2f\n",
//                        (*(parking + i))[j].vehicle.parkingFee);
//             }
//             else
//             {

//                 printf("EMPTY\n");
//             }
//         }
//     }
// }

// // Function to find the most occupied floor

// void findMostOccupiedFloor(ParkingSlot **parking, int floors, int slots)
// {

//     int max = 0;

//     int count[floors];

//     for (int i = 0; i < floors; i++)
//     {

//         count[i] = 0;

//         for (int j = 0; j < slots; j++)
//         {

//             if ((*(parking + i))[j].occupied == 1)
//             {
//                 count[i]++;
//             }
//         }

//         if (count[i] > max)
//         {
//             max = count[i];
//         }
//     }

//     printf("Maximum occupied slots = %d\n", max);

//     for (int i = 0; i < floors; i++)
//     {

//         if (count[i] == max)
//         {
//             printf("Floor %d\n", i + 1);
//         }
//     }
// }

// // Function to calculate total parking revenue

// float calculateTotalRevenue(ParkingSlot **parking, int floors, int slots)
// {

//     float total = 0;

//     for (int i = 0; i < floors; i++)
//     {

//         for (int j = 0; j < slots; j++)
//         {

//             if ((*(parking + i))[j].occupied == 1)
//             {

//                 total += (*(parking + i))[j].vehicle.parkingFee;
//             }
//         }
//     }

//     return total;
// }

// // Function to free dynamically allocated memory

// void freeParking(ParkingSlot **parking, int floors)
// {

//     for (int i = 0; i < floors; i++)
//     {

//         free(*(parking + i));
//     }

//     free(parking);
// }

// #include <stdio.h>

// int yesNo(int arr[], int n, int total, int tar)
// {
//     if (n == -1 && total < tar)
//         return 0;
//     if (tar <= total)
//         return 1;

//     total += arr[n];
//     return yesNo(arr, n - 1, total, tar % arr[n]);
// }

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct triangle
{
    int a;
    int b;
    int c;
};

typedef struct triangle triangle;

void sort_by_area(triangle *tr, int n)
{
    float par[n];
    for (int i = 0; i < n; i++)
    {
        float p = (tr[i].a + tr[i].b + tr[i].c) / 2.0;
        par[i] = sqrt(p * (p - tr[i].a) * (p - tr[i].b) * (p - tr[i].c));
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (par[j] > par[j + 1])
            {
                float a = par[j];
                par[j] = par[j + 1];
                par[j + 1] = a;

                triangle temp = tr[j];
                tr[j] = tr[j + 1];
                tr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    triangle *tr = malloc(n * sizeof(triangle));
    for (int i = 0; i < n; i++)
    {
        scanf("%d%d%d", &tr[i].a, &tr[i].b, &tr[i].c);
    }
    sort_by_area(tr, n);

    printf("\n\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d %d %d\n", tr[i].a, tr[i].b, tr[i].c);
    }
    return 0;
}