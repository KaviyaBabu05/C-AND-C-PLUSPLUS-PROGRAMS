#include<stdio.h>
void add (int *x,int *y,int*sum)
{
    *sum=*x+*y;
}
int main()
{
    int a,b,sum=0;
    printf("enter the  first number:");
    scanf("%d",&a);
    printf("enter the second number:");
    scanf("%d",&b);
    add(&a,&b,&sum);
    printf("the sum is :%d",sum);
    return 0;


}
