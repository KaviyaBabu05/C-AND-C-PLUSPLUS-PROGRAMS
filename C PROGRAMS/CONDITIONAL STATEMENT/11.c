#include<stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    if(num%3==0&&num%5==0)
    {
        printf("it is divisible by both 3 & 5 ");
    }
    else if(num%5==0)
    {
        printf("it is divisible");
    }
    else if(num%3==0)
    {
        printf("it will divisible by  3");}
    else {
        printf("neither");
    }
    return 0;
}
