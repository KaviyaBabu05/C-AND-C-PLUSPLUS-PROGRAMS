#include<stdio.h>
int main()
{
    int i,n,result;
    printf("input the number (table to be calculated)  :");
    scanf("%d",&n);
    for(i=1;i<=10;i++)
    {
        result=n*i;
        printf("%d*%d=%d\n",result);}
        return 0;
        }
