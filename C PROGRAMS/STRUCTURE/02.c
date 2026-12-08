#include<stdio.h>
int main()
{
    struct member{
    int hours;
    int minutes;
    int seconds;
};
struct member s1;
printf("enter the hours,minutes,hours : ");
scanf("%d %d %d",&s1.hours,&s1.minutes,&s1.seconds);
printf("\n hours :%d",s1.hours);
printf("\n minutes :%d",s1.minutes);
printf("\n seconds :%d",s1.seconds);

struct member s2;
printf("\n enter the hours,minutes ,hours :");
scanf("%d %d %d",&s2.hours,&s2.minutes,&s2.seconds);
printf("\n hours :%d",s2.hours);
printf("\n minutes :%d",s2.minutes);
printf("\n seconds :%d",s2.seconds);

struct member total;
total.hours=s1.hours+s2.hours;
total.minutes=s1.minutes+s2.minutes;
total.seconds=s1.seconds+s2.seconds;
printf("\n total hours =%d",total.hours);
printf("\n total minutes =%d",total.minutes);
printf("\n total seconds =%d",total.seconds);
return 0;
}
