#include<stdio.h>
int main()
{
    int num,original,rem,rev=0;
    printf("input a number :");
    scanf("%d",&num);
    original=num;
    if (num<0)
        num=-num;
    do
    {
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
    while(num!=0);
    if (original<0)
        rev=-rev;
    printf("original number :%d\n",original);
    printf("reverse =%d\n",rev);
    return 0;
}
