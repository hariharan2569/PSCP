#include <stdio.h>
#include <string.h>

struct USB
{
    char name[50];
    char id[30];
    int status;
};

int main()
{
    struct USB device[50];
    int count = 0, choice, i;

    do
    {
        printf("\n===== USB SECURITY MONITOR =====\n");
        printf("1. Register USB Device\n");
        printf("2. View All Devices\n");
        printf("3. Check Device Status\n");
        printf("4. Security Alerts\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(count >= 50)
                {
                    printf("Device storage is full!\n");
                    break;
                }

                printf("Enter Device Name: ");
                scanf(" %49[^\n]", device[count].name);

                printf("Enter Device ID: ");
                scanf("%29s", device[count].id);

                printf("1. Authorized\n");
                printf("0. Unauthorized\n");
                printf("Enter Device Status: ");
                scanf("%d", &device[count].status);

                if(device[count].status != 0 &&
                   device[count].status != 1)
                {
                    printf("Invalid status!\n");
                    break;
                }

                count++;
                printf("Device Registered Successfully!\n");
                break;

            case 2:
                printf("\n--- REGISTERED DEVICES ---\n");

                for(i = 0; i < count; i++)
                {
                    printf("\nName: %s\n", device[i].name);
                    printf("ID: %s\n", device[i].id);

                    if(device[i].status == 1)
                        printf("Status: Authorized\n");
                    else
                        printf("Status: Unauthorized\n");
                }
                break;

            case 3:
            {
                char searchID[30];
                int found = 0;

                printf("Enter Device ID: ");
                scanf("%29s", searchID);

                for(i = 0; i < count; i++)
                {
                    if(strcmp(device[i].id, searchID) == 0)
                    {
                        found = 1;

                        if(device[i].status == 1)
                            printf("Device is Authorized!\n");
                        else
                            printf("WARNING: Unauthorized Device!\n");

                        break;
                    }
                }

                if(!found)
                    printf("Device Not Registered!\n");

                break;
            }

            case 4:
                printf("\n--- SECURITY ALERTS ---\n");

                for(i = 0; i < count; i++)
                {
                    if(device[i].status == 0)
                    {
                        printf("ALERT: %s (ID: %s)\n",
                               device[i].name,
                               device[i].id);
                    }
                }
                break;

            case 5:
                printf("Exiting USB Security Monitor!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}
