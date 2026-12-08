#include<stdio.h>
int main()
{
    int a[3],i,j,count=0;
    printf("input of elements to be stored in the array:");
for(i=0;i<3;i++)
{
    printf("elements :%d",i);
    scanf("%d",&a[i]);
}
for(i=0;i<3;i++)
{
    for(j=1+1;j<3;j++)
    {
        if (a[i]==a[j])
        {
          count++;
          break;
        }
    }
}
printf("total number of duplicate found in the array is:%d",count);
return 0;
}
