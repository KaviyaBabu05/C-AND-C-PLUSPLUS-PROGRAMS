#include<stdio.h>
int main()
{
    int a[10],i;
    printf("input a 10 elements in the array:/n ");
    for(i=0;i<10;i++)
    {
     printf("elements %d",i);
     scanf("%d",&a[i]);
    }
    printf("elements in array are: %d");
    for(i=0;i<10;i++)
    {
    printf("%d ",a[i]);
    }
    return 0;
}
