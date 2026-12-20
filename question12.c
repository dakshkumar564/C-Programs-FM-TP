#include <stdio.h>
struct Product
{
    int id;
    char name[50];
    int quantity;
    float price;
};
void printProduct(struct Product product)
{
    printf("ID: %d\n", product.id);
    printf("Name: %s\n", product.name);
    printf("Quantity: %d\n", product.quantity);
    printf("Price per unit: %.2f\n", product.price);
}

int main(void)
{
    struct Product products[100];
    int n;
    int highestQuantity = 0;
    int highestPrice = 0;
    float totalValue = 0.0;

    printf("Enter the number of products: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Enter a number from 1 to 100.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("\nProduct %d\n", i + 1);

        printf("Enter ID: ");
        if (scanf("%d", &products[i].id) != 1)
        {
            printf("Invalid product ID.\n");
            return 1;
        }

        printf("Enter name: ");
        if (scanf(" %49[^\n]", products[i].name) != 1)//^\n reads characters till it reaches a new line. 49 cause end of line character has its place reserved. 
        {
            printf("Invalid product name.\n");
            return 1;
        }

        printf("Enter quantity and price per unit: ");
        if (scanf("%d %f", &products[i].quantity, &products[i].price) != 2 ||
            products[i].quantity < 0 || products[i].price < 0)
        {
            printf("Enter a valid non-negative quantity and price.\n");
            return 1;
        }
    }

    for (int i = 0; i < n; i++)
    {
        totalValue += products[i].quantity * products[i].price;

        if (products[i].quantity > products[highestQuantity].quantity)
        {
            highestQuantity = i;
        }

        if (products[i].price > products[highestPrice].price)
        {
            highestPrice = i;
        }
    }

    printf("\nTotal inventory value: %.2f\n", totalValue);

    printf("\nProduct with the highest quantity\n");
    printProduct(products[highestQuantity]);

    printf("\nProduct with the highest price per unit\n");
    printProduct(products[highestPrice]);

    return 0;
}
