#include <stdio.h>

int main()
{
    int choice, room, type;
    int booked[5] = {0, 0, 0, 0, 0};
    int rent[5] = {0, 0, 0, 0, 0};
    char name[5][50];

    do
    {
        printf("\n===== HOTEL ROOM BOOKING SYSTEM =====\n");
        printf("1. View Available Rooms\n");
        printf("2. Book a Room\n");
        printf("3. View Booking Details\n");
        printf("4. Cancel Booking\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nAvailable Rooms:\n");

                for(int i = 0; i < 5; i++)
                {
                    if(booked[i] == 0)
                        printf("Room %d is Available\n", i + 1);
                    else
                        printf("Room %d is Booked\n", i + 1);
                }
                break;

            case 2:
                printf("\nEnter Room Number (1-5): ");
                scanf("%d", &room);

                if(room < 1 || room > 5)
                {
                    printf("Invalid Room Number!\n");
                }
                else if(booked[room-1] == 1)
                {
                    printf("Room Already Booked!\n");
                }
                else
                {
                    printf("Enter Customer Name: ");
                    scanf("%49s", name[room-1]);

                    printf("\n1. Normal Room - Rs.1000\n");
                    printf("2. Deluxe Room - Rs.2000\n");
                    printf("Select Room Type: ");
                    scanf("%d", &type);

                    if(type == 1)
                    {
                        rent[room-1] = 1000;
                        booked[room-1] = 1;
                        printf("Room Booked Successfully!\n");
                    }
                    else if(type == 2)
                    {
                        rent[room-1] = 2000;
                        booked[room-1] = 1;
                        printf("Room Booked Successfully!\n");
                    }
                    else
                    {
                        printf("Invalid Room Type!\n");
                    }
                }
                break;

            case 3:
                printf("\n===== BOOKING DETAILS =====\n");

                for(int i = 0; i < 5; i++)
                {
                    if(booked[i] == 1)
                    {
                        printf("\nRoom Number: %d\n", i+1);
                        printf("Customer Name: %s\n", name[i]);
                        printf("Room Rent: Rs.%d\n", rent[i]);
                    }
                }
                break;

            case 4:
                printf("\nEnter Room Number to Cancel: ");
                scanf("%d", &room);

                if(room < 1 || room > 5)
                {
                    printf("Invalid Room Number!\n");
                }
                else if(booked[room-1] == 0)
                {
                    printf("This Room is Not Booked!\n");
                }
                else
                {
                    booked[room-1] = 0;
                    rent[room-1] = 0;
                    printf("Booking Cancelled Successfully!\n");
                }
                break;

            case 5:
                printf("\nThank You for Using Our Hotel System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 5);

    return 0;
}
