#include <stdio.h>
#include <conio.h>
#include <string.h>

void main()
{
    int choice, quantity;
    char order1[] = "yes";
    char order2[] = "no";
    char order3[5];
    int total = 0;

    printf("====== Welcome to Restaurant ======\n");
    printf("Menu:\n");
    printf("1. Pizza       - ₹200\n");
    printf("2. Burger      - ₹100\n");
    printf("3. Pasta       - ₹150\n");
    printf("4. Coke      - ₹20\n");
    printf("5. Exit\n");

label:

    printf("select the item you want to order. Please slect between (1-5)::");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("enter the number of pizza that you want to order:: ");
        scanf("%d", &quantity);
        total += quantity * 200;
        break;

    case 2:
        printf("enter the number of burger that you want to order:: ");
        scanf("%d", &quantity);
        total += quantity * 100;
        break;

    case 3:
        printf("enter the number of pasta that you want to order:: ");
        scanf("%d", &quantity);
        total += quantity * 150;
        break;

    case 4:
        printf("enter the number of Coke that you want to order:: ");
        scanf("%d", &quantity);
        total += quantity * 20;
        break;

    case 5:
        printf("Thank you for visiting our restaurant here is your bill::");
        printf("%d", total);
        break;

    default:
        printf("\nenter valid number!!");
    }
here:
    printf("\nIf you want to order something else type yes otherwise no::");
    scanf("%s", order3);

    if (strcmp(order3, order1) == 0)
    {
        goto label;
    }

    else if (strcmp(order3, order2) == 0)
    {
        printf("Thank you for visiting our restaurant here is your bill");
        printf("\nTotal=%d", total);
    }
    else
    {
        printf("\nPlease enter yes or no");
        goto here;
    }
}