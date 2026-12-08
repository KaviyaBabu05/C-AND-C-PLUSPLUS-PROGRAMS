#include<stdio.h>
void checkevenodd(int num)
{
    if(num%2==0)
        printf("the entered number is even");
    else
        printf("the entered number is odd");
}
int main()
{
    int num;
    printf("input a number :");
    scanf("%d",&num);
    checkevenodd(num);
    return 0;
}
