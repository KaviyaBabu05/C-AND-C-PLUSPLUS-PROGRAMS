#include<stdio.h>
#include<string.h>
int main()
{
    struct bus
    {
        int busnumber;
        char source[40];
        char destination[40];
        int total_seats;
        int available_seats;
    };
    struct bus s1 = {144, "Chennai", "Chittor", 45, 45};
    struct bus s2 = {206, "Chennai", "Bangalore", 40, 40};
    int choice, seats, payment;
    int price, amount;

    printf("BUS TICKET BOOKING SYSTEM\n");
    printf("--------------------------\n");

    printf("Bus 144 : Chennai to Chittor\n");
    printf("Bus 206 : Chennai to Bangalore\n");
    printf("--------------------------\n");

    printf("Enter the bus you want to select: ");
    scanf("%d", &choice);

    if(choice == s1.busnumber)
    {
        printf("\nYou selected Chennai to Chittor bus\n");
        printf("Available seats: %d\n", s1.available_seats);
    }
    else if(choice == s2.busnumber)
    {
        printf("\nYou selected Chennai to Bangalore bus\n");
        printf("Available seats: %d\n", s2.available_seats);
    }
    else
    {
        printf("Invalid bus number\n");
        return 0;
    }
    printf("Enter number of seats: ");
    scanf("%d", &seats);
    if(choice == s1.busnumber)
    {
        price = 300;
        if(seats > 0 && seats <= s1.available_seats)
        {
            amount = price * seats;
            printf("Total amount = Rs.%d\n", amount);
            printf("Enter 1 to make payment: ");
            scanf("%d", &payment);

            if(payment == 1)
            {
                printf("Payment successful!\n");
                s1.available_seats -= seats;
                printf("Booking confirmed!\n");
            }
            else
            {
                printf("Payment cancelled\n");
            }
        }
        else
        {
            printf("Invalid seat number\n");
        }
    }
    else if(choice == s2.busnumber)
    {
        price = 500;

        if(seats > 0 && seats <= s2.available_seats)
        {
            amount = price * seats;

            printf("Total amount = Rs.%d\n", amount);
            printf("Enter 1 to make payment: ");
            scanf("%d", &payment);

            if(payment == 1)
            {
                printf("Payment successful!\n");
                s2.available_seats -= seats;
                printf("Booking confirmed!\n");
            }
            else
            {
                printf("Payment cancelled\n");
            }
        }
        else
        {
            printf("Invalid seat number\n");
        }
    }
struct passenger
{
    char name[50];
    int age;
    long long phone;
}
for(i = 1; i <= seats; i++);
{
    printf("Enter passenger %d name: ", i);
    scanf("%s", name);

    printf("Enter passenger %d age: ", i);
    scanf("%d", &age);

    printf("Enter passenger %d phone: ", i);
    scanf("%lld", &phone);
}
int cancel,cancel_seats;
printf("\nDo you want to cancel the ticket?\n");
printf("Enter 1 for Yes, 2 for No: ");
scanf("%d", &cancel);
if(cancel == 1)
{
    printf("How many tickets do you want to cancel? ");
    scanf("%d", &cancel_seats);

    if(cancel_seats > 0 && cancel_seats <= seats)
    {
        seats = seats - cancel_seats;

        if(choice == s1.busnumber)
        {
            s1.available_seats += cancel_seats;
        }
        else if(choice == s2.busnumber)
        {
            s2.available_seats += cancel_seats;
        }
        printf("%d ticket(s) cancelled successfully!\n", cancel_seats);
        printf("Remaining booked tickets: %d\n", seats);
    }
    else
    {
        printf("Invalid number of tickets!\n");
    }
}
else
{
    printf("Ticket not cancelled.\n");
}
printf("\n----- BOOKED TICKET DETAILS -----\n");

printf("Bus Number: %d\n", choice);

if(choice == s1.busnumber)
{
    printf("Route: Chennai to Chittor\n");
}
else
{
    printf("Route: Chennai to Bangalore\n");
}

printf("Number of seats: %d\n", seats);
printf("Total Amount: Rs.%d\n", amount);

for(i = 0; i < seats; i++)
{
    printf("\nPassenger %d\n", i + 1);
    printf("Name: %s\n", p[i].name);
    printf("Age: %d\n", p[i].age);
    printf("Phone: %lld\n", p[i].phone);
}

printf("\nDo you want to cancel the ticket?\n");
printf("Enter 1 for Yes, 2 for No: ");
scanf("%d", &cancel);

if(cancel == 1)
{
    printf("How many tickets do you want to cancel? ");
    scanf("%d", &cancel_seats);

    if(cancel_seats > 0 && cancel_seats <= seats)
    {
        seats = seats - cancel_seats;

        if(choice == s1.busnumber)
        {
            s1.available_seats += cancel_seats;
        }
        else
        {
            s2.available_seats += cancel_seats;
        }

        printf("%d ticket(s) cancelled successfully!\n", cancel_seats);
        printf("Remaining booked tickets: %d\n", seats);
    }
    else
    {
        printf("Invalid number of tickets!\n");
    }
}
else
{
    printf("Ticket not cancelled.\n");
}
return 0;
