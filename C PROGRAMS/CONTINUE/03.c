#include<stdio.h>
int main()
{
    int i,num;
    for(i=1;i<=10;i++)
        {
        printf("enter a number:");
        scanf("%d",&num);
    if(num<0)
        continue;
printf("\n%d ",num);
}
return 0;
}
