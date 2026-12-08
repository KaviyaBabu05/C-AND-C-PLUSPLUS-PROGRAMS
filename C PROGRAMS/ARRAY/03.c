#include<stdio.h>
int a[5],i,sum=0;
int main()
{
    for(i=0;i<5;i++)
    {
   printf("enter the 5 numbers :");
   scanf("%d",&a[i]);
}
for(i=0;i<5;i++)
{
    sum=sum+a[i];
    printf("sum=%d",sum);
}
return 0;
}
