#include<stdio.h>
int main()
{
    int n,sum=0;
    do{
    printf("input a integer(enter 0 to stops):");
    scanf("%d",&n);
    if(n==0)
    {
    break;
    }
    else if (n>0)
    {
    sum+=n;
    printf("positive number :%d\n",n);
    }
    else if(n<0)
    {
        printf("negative number is ignored :%d\n",n);
        continue;
    }
    }
    while(1);
    printf("sum of positive numbers :%d\n",sum);
    return 0;
    }

