#include<stdio.h>
int a[5],i,largest;
int main(){
for(i=0;i<5;i++)
{
printf("enter the 5 numbers:");
    scanf("%d",&a[i]);
}
for(i=0;i<5;i++)
{
    if(a[i]>largest)
        largest=a[i];

}
return 0;
}
