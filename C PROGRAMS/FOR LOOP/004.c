#include<stdio.h>
int main()
{
    int i, num,sum;
    float average;
    printf("input the 10 numbers:\n");
    for(int i=1;i<=10;i++)
    {
        printf("number %d :",i);
        scanf("%d",&num);
        sum=sum+num;
    }
    average=sum /10;
    printf("the sum of 10 number is %d\n",sum);
    printf("the average is :  %f",average);
    return 0;
    }

