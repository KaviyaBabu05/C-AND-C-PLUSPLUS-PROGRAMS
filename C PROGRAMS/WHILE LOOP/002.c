#include<stdio.h>
int main()
{
    int num;
    int sum=0;
    printf("input a integer(enter 0 to stops) :\n");
    while(1)//infinite loop it will break when user enters 0
{
    printf("input a num :");
    scanf("%d",&num);
    if(num==0)
    {
        break;
    }
   if(num>0)
        sum=sum+num;
}
printf("sum of positive integer:%d",sum);
return 0;}
