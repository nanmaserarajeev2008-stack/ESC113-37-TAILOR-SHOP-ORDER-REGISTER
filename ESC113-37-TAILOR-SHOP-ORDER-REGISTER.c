#include <stdio.h>
#include <string.h>

int main()
{
    char name[50][50];
    char garment[50][30];
    char date[50][20];

    int count = 0;
    int choice, slno, i;

    while (1)
    {
        printf("\nTAILOR SHOP ORDER REGISTER\n");
        printf("1. Add New Order\n");
        printf("2. View All Orders\n");
        printf("3. Search Order by Sl.No\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
            case 1:
                if (count < 50)
                {
                    printf("Enter customer name: ");
                    fgets(name[count], 50, stdin);
                    name[count][strcspn(name[count], "\n")] = '\0';

                    printf("Enter garment: ");
                    fgets(garment[count], 30, stdin);
                    garment[count][strcspn(garment[count], "\n")] = '\0';

                    printf("Enter the delivery date: ");
                    fgets(date[count], 20, stdin);
                    date[count][strcspn(date[count], "\n")] = '\0';

                    count++;

                    printf("\nOrder added successfully!");
                    printf("\nSerial number: %d\n", count);
                }
                else
                {
                    printf("Order limit reached!");
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo order available!\n");
                }
                else
                {
                    printf("\nSl.No\tCustomer Name\tGarment\tDelivery Date\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("%d\t%s\t%s\t%s\n",
                               i + 1, name[i], garment[i], date[i]);
                    }
                }
                break;

            case 3:
                if (count == 0)
                {
                    printf("\nNo order available!\n");
                }
                else
                {
                    printf("Enter serial number: ");
                    scanf("%d", &slno);

                    if (slno >= 1 && slno <= count)
                    {
                        i = slno - 1;

                        printf("\nOrder found!\n");
                        printf("Serial number: %d\n", slno);
                        printf("Customer Name: %s\n", name[i]);
                        printf("Garment: %s\n", garment[i]);
                        printf("Delivery Date: %s\n", date[i]);
                    }
                    else
                    {
                        printf("\nOrder not found!\n");
                    }
                }
                break;

            case 4:
                printf("\nThank you for using the system!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
