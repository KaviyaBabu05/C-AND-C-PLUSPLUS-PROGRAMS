#include<stdio.h>
int main()
{
    int a,b,sum=0;
    int *p1,*p2;
    printf("input the first number :");
    scanf("%d",&a);
    printf("input the second number :");
    scanf("%d",&b);
    p1=&a;
    p2=&b;
    sum=*p1+*p2;
    printf("the sum of the entered number is :%d",sum);
    return 0;
}
