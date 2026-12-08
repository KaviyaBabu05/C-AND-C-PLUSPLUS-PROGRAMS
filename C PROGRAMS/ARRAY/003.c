#include<stdio.h>
int main(){
int a[3],i,sum=0;
    printf("input the number of elements to be stored in the array:");
    for(i=0;i<3;i++)
    {
    scanf("%d",&a[i]);
    }
    printf("elements %d",i);
    for(i=0;i<3;i++)
    {
        sum=sum+a[i];
        printf("sum=%d",sum);
    }
   return 0;

}
