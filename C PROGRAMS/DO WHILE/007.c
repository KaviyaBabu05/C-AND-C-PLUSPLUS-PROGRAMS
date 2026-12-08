#include<stdio.h>
int main()
{
    int num,sum=0,count=0;
    do{
        printf("input a number:");
        scanf("%d",&num);
        sum=sum+num;
        count=count+1;
    }
    while(num!=0);
    printf("average = %d",sum/count);
    return 0;
}
