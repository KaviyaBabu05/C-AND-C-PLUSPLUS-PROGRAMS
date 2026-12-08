#include<stdio.h>
int main()
{
    int  i,limit=7,sum=0,num=2;
    do{
        printf("input the limit for prime numbers: ");
        scanf("%d",&limit);
        sum+=num;
        i++;
    }
    while(num<=limit);
    printf("input the limit for prime numbers %d",sum);
    return 0;
}
