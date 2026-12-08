#include<stdio.h>
int main()
{
   int a[3],i;
   printf("input the number of elements to store in the array: ");
   for(i=0;i<3;i++)
   {
       printf("elements :%d",i);
       scanf("%d",&a[i]);
   }
   printf("/n the values stored in the array are :/n");
   for(i=0;i<3;i++)
   {
       printf("%d",a[i]);
   }
   printf("the reverse numbers are :");
for(i=2;i>=0;i--)
{
    printf("%d ",a[i]);}
    return 0;
}
