#include <stdio.h>
typedef struct
{
    char name[20];
    int price;
} Product;

typedef struct
{
    char city[20];
    int house;
} Address;

typedef struct
{
    int id;
    Product product;
    Address address;
} Order;

int main()
{
    Order o1;
    printf("Enter order ID: ");
    scanf("%d", &o1.id);
    printf("Enter product name and price: ");
    scanf("%s %d", o1.product.name, &o1.product.price);
    printf("Enter city and house number: ");
    scanf("%s %d", o1.address.city, &o1.address.house);

    printf("\n=== order summary ====\n");
    printf("Order: %d\n", o1.id);
    printf("Product: %s\n", o1.product.name);
    printf("Deliver To: %s\n", o1.address.city);
    printf("Total with delivery: %.2f\n", o1.product.price * 1.05);
}