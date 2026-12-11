
#include <stdio.h>
#include <string.h>

int main()
{
    char name[50][50];
    char garment[50][30];
    char date[50][20];

    float total[50], advance[50], balance[50];

    int count = 0;
    int choice, slno, i;

    while (1)
    {
        printf("\n====================================\n");
        printf("      TAILOR SHOP ORDER REGISTER\n");
        printf("====================================\n");

        printf("1. Add New Order\n");
        printf("2. View All Orders\n");
        printf("3. Search Order by Sl.No\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
            case 1:
                if (count < 50)
                {
                    printf("\nEnter customer name: ");
                    fgets(name[count], 50, stdin);
                    name[count][strcspn(name[count], "\n")] = '\0';

                    printf("Enter garment: ");
                    fgets(garment[count], 30, stdin);
                    garment[count][strcspn(garment[count], "\n")] = '\0';

                    printf("Enter the delivery date: ");
                    fgets(date[count], 20, stdin);
                    date[count][strcspn(date[count], "\n")] = '\0';

                    printf("Enter total amount: Rs. ");
                    scanf("%f", &total[count]);

                    printf("Enter advance payment: Rs. ");
                    scanf("%f", &advance[count]);

                    if (total[count] < 0 ||
                        advance[count] < 0 ||
                        advance[count] > total[count])
                    {
                        printf("\nInvalid payment amount!");
                        printf("\nPlease enter valid amounts.\n");
                        break;
                    }

                    balance[count] = total[count] - advance[count];

                    count++;

                    printf("\nOrder added successfully!\n");
                    printf("Serial number: %d\n", count);
                    printf("Total Amount: Rs. %.2f\n", total[count - 1]);
                    printf("Advance Payment: Rs. %.2f\n", advance[count - 1]);
                    printf("Balance Due: Rs. %.2f\n", balance[count - 1]);
                }
                else
                {
                    printf("\nOrder limit reached!\n");
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo order available!\n");
                }
                else
                {
                    printf("\n========== ALL ORDER DETAILS ==========\n");

                    printf("\nSl.No\tCustomer\tGarment\tDate");
                    printf("\tTotal\tAdvance\tBalance Due\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("%d\t%s\t%s\t%s\t%.2f\t%.2f\t%.2f\n",
                               i + 1,
                               name[i],
                               garment[i],
                               date[i],
                               total[i],
                               advance[i],
                               balance[i]);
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
                    printf("\nEnter serial number: ");
                    scanf("%d", &slno);

                    if (slno >= 1 && slno <= count)
                    {
                        i = slno - 1;

                        printf("\n========== ORDER FOUND ==========\n");

                        printf("Serial Number: %d\n", slno);
                        printf("Customer Name: %s\n", name[i]);
                        printf("Garment: %s\n", garment[i]);
                        printf("Delivery Date: %s\n", date[i]);

                        printf("----------------------------------\n");
                        printf("Total Amount: Rs. %.2f\n", total[i]);
                        printf("Advance Payment: Rs. %.2f\n", advance[i]);
                        printf("Balance Due: Rs. %.2f\n", balance[i]);
                        printf("----------------------------------\n");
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
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
