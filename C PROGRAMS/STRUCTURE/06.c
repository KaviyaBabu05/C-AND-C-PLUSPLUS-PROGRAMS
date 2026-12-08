#include<stdio.h>
int main()
{
    struct Date
    {
        int day;
        int month;
        int year;
    };
    struct Date d1, d2;
    int total1, total2, difference;
    printf("Enter first date (day month year): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);
    printf("Enter second date (day month year): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    total1 = d1.year * 365 + d1.month * 30 + d1.day;
    total2 = d2.year * 365 + d2.month * 30 + d2.day;
    difference = total1 - total2;
    if(difference < 0)
    {
        difference = -difference;
    }
    printf("\nDifference in days = %d", difference);
    return 0;
}
