#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Product 
{
    int id;
    char name[50];
    int quantity;
    float price;
    float total;
};
int main() 
{
    struct Product p;
    FILE *fp;
    int i, searchId, found = 0;
    float grandTotal = 0;
    fp = fopen("products.txt", "w");
    if (fp == NULL)
     {
        printf("Error opening file!\n");
        return 1;
    }
    printf("Enter details of 5 products:\n");
    for (i = 0; i < 5; i++) 
    {
        printf("\nProduct %d\n", i + 1);
        printf("Product ID: ");
        scanf("%d", &p.id);
        printf("Product Name: ");
        scanf("%s", p.name);
        printf("Quantity: ");
        scanf("%d", &p.quantity);
        printf("Price: ");
        scanf("%f", &p.price);
        p.total = p.quantity * p.price;
        fprintf(fp, "%d %s %d %.2f %.2f\n", p.id, p.name, p.quantity, p.price, p.total);
    }
    fclose(fp);
    fp = fopen("products.txt", "r");
    printf("\n-------------------------------------------------------------\n");
    printf("ID\tName\tQty\tPrice\tTotal\n");
    printf("-------------------------------------------------------------\n");
    while (fscanf(fp, "%d %s %d %f %f", &p.id, p.name, &p.quantity, &p.price, &p.total) != EOF)
     {
        printf("%d\t%s\t%d\t%.2f\t%.2f\n", p.id, p.name, p.quantity, p.price, p.total);
        grandTotal += p.total;
    }
    fclose(fp);
    printf("-------------------------------------------------------------\n");
    printf("Total Bill Amount: %.2f\n", grandTotal);
    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);
    fp = fopen("products.txt", "r");
    while (fscanf(fp, "%d %s %d %f %f", &p.id, p.name, &p.quantity, &p.price, &p.total) != EOF)
     {
        if (p.id == searchId)
         {
            printf("\nProduct Found:\n");
            printf("ID: %d\nName: %s\nQuantity: %d\nPrice: %.2f\nTotal: %.2f\n", p.id, p.name, p.quantity, p.price, p.total);
            found = 1;
            break;
        }
    }
    fclose(fp);
    if (!found)
     {
        printf("\nProduct not found!\n");
    }
    return 0;
}